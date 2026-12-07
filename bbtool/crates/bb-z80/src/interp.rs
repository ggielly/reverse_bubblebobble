//! Reference Z80 interpreter with cycle-accurate flag behaviour.

use crate::decode::{Alu16Op, AluOp, BlockOp, Decoded, Insn, Operand, RotOp, decode_at};
use crate::registers::{Condition, Flags, Ix, Reg8, Reg16};

/// Memory and I/O interface used by [`Cpu`].
pub trait Bus {
    /// Read one byte from memory.
    fn read8(&mut self, addr: u16) -> u8;
    /// Write one byte to memory.
    fn write8(&mut self, addr: u16, value: u8);
    /// Read one byte from an I/O port.
    fn in8(&mut self, port: u16) -> u8;
    /// Write one byte to an I/O port.
    fn out8(&mut self, port: u16, value: u8);
}

/// Z80 architectural state.
#[derive(Clone, Debug, PartialEq, Eq)]
pub struct Cpu {
    pub a: u8,
    pub f: Flags,
    pub b: u8,
    pub c: u8,
    pub d: u8,
    pub e: u8,
    pub h: u8,
    pub l: u8,
    pub ix: u16,
    pub iy: u16,
    pub sp: u16,
    pub pc: u16,
    pub i: u8,
    pub r: u8,
    pub iff1: bool,
    pub iff2: bool,
    /// Interrupt mode, 0, 1 or 2.
    pub im: u8,
    pub halted: bool,
    /// AF' (accumulator and flags alternate set).
    pub a_alt: u8,
    pub f_alt: Flags,
    pub bc_alt: u16,
    pub de_alt: u16,
    pub hl_alt: u16,
    /// Set by `EI` and cleared after the next instruction (real hardware
    /// delays interrupt acceptance by one instruction).
    pub ei_pending: bool,
}

impl Default for Cpu {
    fn default() -> Self {
        Self {
            a: 0,
            f: Flags::empty(),
            b: 0,
            c: 0,
            d: 0,
            e: 0,
            h: 0,
            l: 0,
            ix: 0,
            iy: 0,
            sp: 0,
            pc: 0,
            i: 0,
            r: 0,
            iff1: false,
            iff2: false,
            im: 0,
            halted: false,
            a_alt: 0,
            f_alt: Flags::empty(),
            bc_alt: 0,
            de_alt: 0,
            hl_alt: 0,
            ei_pending: false,
        }
    }
}

impl Cpu {
    /// A CPU in its power-on state.
    #[must_use]
    pub fn new() -> Self {
        Self::default()
    }

    /// Reset all registers and flags.
    pub fn reset(&mut self) {
        *self = Self::default();
    }

    /// Execute one instruction and return the elapsed T-states.
    ///
    /// [`Bus`] is assumed to be able to supply every byte the CPU fetches; a
    /// decode failure is therefore treated as a one-byte NOP, which is the
    /// only way to keep the signature panic-free with a non-fallible bus.
    pub fn step<B: Bus + ?Sized>(&mut self, bus: &mut B) -> u32 {
        self.cleanup_ei();
        if self.halted {
            self.r = (self.r & 0x80) | self.r.wrapping_add(1) & 0x7F;
            return 4;
        }
        let pc = self.pc;
        let Ok(decoded) = decode_at(pc, |addr| bus.read8(addr)) else {
            self.pc = pc.wrapping_add(1);
            return 4;
        };
        self.advance_r(&decoded);
        self.pc = pc.wrapping_add(u16::from(decoded.len));
        self.execute(&decoded, bus);
        cycles(&decoded)
    }

    /// Accept a maskable interrupt. `data` is the byte placed on the data bus
    /// by the interrupting device.
    ///
    /// Returns the number of T-states consumed, or zero when `IFF1` is clear.
    pub fn interrupt<B: Bus + ?Sized>(&mut self, bus: &mut B, data: u8) -> u32 {
        if !self.iff1 {
            return 0;
        }
        self.halted = false;
        self.iff1 = false;
        self.iff2 = false;
        if self.im == 0 {
            // Mode 0 executes the device-supplied opcode itself; an `RST`
            // pushes the return address, so the interrupt must not push it.
            let pc = self.pc;
            if let Ok(decoded) =
                decode_at(pc, |addr| if addr == pc { data } else { bus.read8(addr) })
            {
                self.pc = pc.wrapping_add(u16::from(decoded.len));
                self.execute(&decoded, bus);
            }
            return 13;
        }
        self.push(bus, self.pc);
        if self.im == 2 {
            let vector = (u16::from(self.i) << 8) | u16::from(data);
            self.pc = self.read16(bus, vector);
            19
        } else {
            self.im = 1;
            self.pc = 0x0038;
            13
        }
    }

    /// Accept a non-maskable interrupt.
    pub fn nmi<B: Bus + ?Sized>(&mut self, bus: &mut B) -> u32 {
        self.halted = false;
        self.iff1 = false;
        self.push(bus, self.pc);
        self.pc = 0x0066;
        11
    }

    fn cleanup_ei(&mut self) -> bool {
        if self.ei_pending {
            self.ei_pending = false;
            self.iff1 = true;
            self.iff2 = true;
            true
        } else {
            false
        }
    }

    fn advance_r(&mut self, decoded: &Decoded) {
        let count = m1_count(decoded);
        self.r = (self.r & 0x80) | (self.r.wrapping_add(count) & 0x7F);
    }

    fn execute<B: Bus + ?Sized>(&mut self, decoded: &Decoded, bus: &mut B) {
        let insn = decoded.insn;
        match insn {
            Insn::Nop | Insn::EdNop => {}
            Insn::Halt => self.halted = true,
            Insn::Di => {
                self.iff1 = false;
                self.iff2 = false;
                self.ei_pending = false;
            }
            Insn::Ei => {
                self.ei_pending = true;
            }
            Insn::Ld8 { dst, src } => {
                let value = self.read8_operand(bus, src);
                self.write8_operand(bus, dst, value);
            }
            Insn::Ld16 { dst, src } => self.set_pair(dst, src),
            Insn::Ld16Direct { addr, src } => {
                let value = self.get_pair(src);
                self.write16(bus, addr, value);
            }
            Insn::Ld16FromDirect { dst, addr } => {
                let value = self.read16(bus, addr);
                self.set_pair(dst, value);
            }
            Insn::Ld8Direct { addr, src } => {
                let value = self.get_reg8(src);
                bus.write8(addr, value);
            }
            Insn::Ld8FromDirect { dst, addr } => {
                let value = bus.read8(addr);
                self.set_reg8(dst, value);
            }
            Insn::LdSp { src } => self.sp = self.get_pair(src),
            Insn::Push(reg) => {
                let value = self.get_pair(reg);
                self.push(bus, value);
            }
            Insn::Pop(reg) => {
                let value = self.pop(bus);
                self.set_pair(reg, value);
            }
            Insn::ExAfAf => {
                core::mem::swap(&mut self.a, &mut self.a_alt);
                core::mem::swap(&mut self.f, &mut self.f_alt);
            }
            Insn::Exx => {
                let bc = self.get_pair(Reg16::BC);
                let de = self.get_pair(Reg16::DE);
                let hl = self.get_pair(Reg16::HL);
                self.set_pair(Reg16::BC, self.bc_alt);
                self.set_pair(Reg16::DE, self.de_alt);
                self.set_pair(Reg16::HL, self.hl_alt);
                self.bc_alt = bc;
                self.de_alt = de;
                self.hl_alt = hl;
            }
            Insn::ExDeHl => {
                let de = self.get_pair(Reg16::DE);
                let hl = self.get_pair(Reg16::HL);
                self.set_pair(Reg16::DE, hl);
                self.set_pair(Reg16::HL, de);
            }
            Insn::ExSp { reg } => {
                let value = self.get_pair(reg);
                let sp = self.sp;
                let mem = self.read16(bus, sp);
                self.write16(bus, sp, value);
                self.set_pair(reg, mem);
            }
            Insn::Alu8 { op, src } => {
                let value = self.read8_operand(bus, src);
                self.alu8(op, value);
            }
            Insn::Alu16 { op, dst, src } => self.alu16(op, dst, src),
            Insn::Inc8(op) => {
                let old = self.read8_operand(bus, op);
                let new = old.wrapping_add(1);
                self.write8_operand(bus, op, new);
                let mut f = self.f.difference(SZ53P.union(Flags::H).union(Flags::N));
                f |= sz53p(new);
                if old & 0x0F == 0x0F {
                    f |= Flags::H;
                }
                if old == 0x7F {
                    f |= Flags::PV;
                }
                self.f = f;
            }
            Insn::Dec8(op) => {
                let old = self.read8_operand(bus, op);
                let new = old.wrapping_sub(1);
                self.write8_operand(bus, op, new);
                let mut f = self.f.difference(SZ53P.union(Flags::H).union(Flags::N));
                f |= sz53p(new);
                if old & 0x0F == 0 {
                    f |= Flags::H;
                }
                if old == 0x80 {
                    f |= Flags::PV;
                }
                f |= Flags::N;
                self.f = f;
            }
            Insn::Inc16(reg) => {
                let value = self.get_pair(reg).wrapping_add(1);
                self.set_pair(reg, value);
            }
            Insn::Dec16(reg) => {
                let value = self.get_pair(reg).wrapping_sub(1);
                self.set_pair(reg, value);
            }
            Insn::Daa => self.daa(),
            Insn::Cpl => {
                self.a = !self.a;
                let mut f = self
                    .f
                    .difference(Flags::H | Flags::N | Flags::F5 | Flags::F3);
                f |= Flags::H | Flags::N;
                f |= Flags::from_bits(self.a & 0x28);
                self.f = f;
            }
            Insn::Scf => {
                let mut f = self
                    .f
                    .difference(Flags::H | Flags::N | Flags::C | Flags::F5 | Flags::F3);
                f |= Flags::C;
                f |= Flags::from_bits(self.a & 0x28);
                self.f = f;
            }
            Insn::Ccf => {
                let old_carry = self.f.contains(Flags::C);
                let mut f = self
                    .f
                    .difference(Flags::H | Flags::N | Flags::C | Flags::F5 | Flags::F3);
                if old_carry {
                    f |= Flags::H;
                } else {
                    f |= Flags::C;
                }
                f |= Flags::from_bits(self.a & 0x28);
                self.f = f;
            }
            Insn::Neg => {
                let value = self.a;
                self.a = 0;
                self.alu8(AluOp::Sub, value);
            }
            Insn::Rlca => self.rotate_a(0),
            Insn::Rrca => self.rotate_a(1),
            Insn::Rla => self.rotate_a(2),
            Insn::Rra => self.rotate_a(3),
            Insn::Rot { op, dst } => {
                let value = self.read8_operand(bus, dst);
                let result = self.rotate(op, value);
                self.write8_operand(bus, dst, result);
            }
            Insn::Bit { bit, src } => {
                let value = self.read8_operand(bus, src);
                let high = match src {
                    Operand::IndirectReg16(Reg16::HL) => self.h,
                    Operand::Indexed { reg, disp } => (self.index_addr(reg, disp) >> 8) as u8,
                    _ => value,
                };
                self.bit(bit, value, high);
            }
            Insn::Res { bit, dst } => {
                let value = self.read8_operand(bus, dst);
                self.write8_operand(bus, dst, value & !(1 << bit));
            }
            Insn::Set { bit, dst } => {
                let value = self.read8_operand(bus, dst);
                self.write8_operand(bus, dst, value | (1 << bit));
            }
            Insn::Jp { cond, target } => {
                if cond.is_none_or(|c| c.is_true(self.f)) {
                    let addr = match target {
                        Operand::Imm16(addr) => addr,
                        Operand::IndirectReg16(reg) => self.get_pair(reg),
                        Operand::Indexed { reg, disp } => self.index_addr(reg, disp),
                        _ => self.pc,
                    };
                    self.pc = addr;
                }
            }
            Insn::Jr { cond, disp } => {
                if cond.is_none_or(|c| c.is_true(self.f)) {
                    self.pc = self.pc.wrapping_add(disp as u16);
                }
            }
            Insn::Djnz { disp } => {
                self.b = self.b.wrapping_sub(1);
                if self.b != 0 {
                    self.pc = self.pc.wrapping_add(disp as u16);
                }
            }
            Insn::Call { cond, target } => {
                if cond.is_none_or(|c| c.is_true(self.f)) {
                    self.push(bus, self.pc);
                    self.pc = target;
                }
            }
            Insn::Ret { cond } => {
                if cond.is_none_or(|c| c.is_true(self.f)) {
                    self.pc = self.pop(bus);
                }
            }
            Insn::Reti | Insn::Retn => {
                self.pc = self.pop(bus);
                self.iff1 = self.iff2;
            }
            Insn::Rst(vector) => {
                self.push(bus, self.pc);
                self.pc = u16::from(vector);
            }
            Insn::Im(mode) => self.im = mode,
            Insn::In { dst, port } => {
                let port = self.port_address(port);
                let value = bus.in8(port);
                if let Some(reg) = dst {
                    self.set_reg8(reg, value);
                }
                let mut f = self.f.difference(SZ53P.union(Flags::H).union(Flags::N));
                f |= sz53p(value);
                self.f = f;
            }
            Insn::Out { port, src } => {
                let port = self.port_address(port);
                let value = src.map_or(0, |reg| self.get_reg8(reg));
                bus.out8(port, value);
            }
            Insn::LdIA => self.i = self.a,
            Insn::LdRA => self.r = self.a,
            Insn::LdAI => {
                let value = self.i;
                self.a = value;
                self.ld_a_ir_flags(value);
            }
            Insn::LdAR => {
                let value = self.r;
                self.a = value;
                self.ld_a_ir_flags(value);
            }
            Insn::Rrd => {
                let mem = bus.read8(self.get_pair(Reg16::HL));
                let new_mem = (self.a << 4) | (mem >> 4);
                self.a = (self.a & 0xF0) | (mem & 0x0F);
                bus.write8(self.get_pair(Reg16::HL), new_mem);
                self.rrd_flags();
            }
            Insn::Rld => {
                let mem = bus.read8(self.get_pair(Reg16::HL));
                let new_mem = (mem << 4) | (self.a & 0x0F);
                self.a = (self.a & 0xF0) | (mem >> 4);
                bus.write8(self.get_pair(Reg16::HL), new_mem);
                self.rrd_flags();
            }
            Insn::Block { op, repeat } => self.block(bus, op, repeat, decoded.len),
        }
    }

    fn alu8(&mut self, op: AluOp, value: u8) {
        let a = self.a;
        let carry_in = u8::from(self.f.contains(Flags::C));
        match op {
            AluOp::Add | AluOp::Adc => {
                let carry = if op == AluOp::Adc { carry_in } else { 0 };
                let sum = u16::from(a) + u16::from(value) + u16::from(carry);
                let result = sum as u8;
                let mut f = sz53(result);
                if sum > 0xFF {
                    f |= Flags::C;
                }
                let signed = i16::from(a as i8) + i16::from(value as i8) + i16::from(carry);
                if !(-128..=127).contains(&signed) {
                    f |= Flags::PV;
                }
                if (a & 0x0F) + (value & 0x0F) + carry > 0x0F {
                    f |= Flags::H;
                }
                self.a = result;
                self.f = f;
            }
            AluOp::Sub | AluOp::Sbc | AluOp::Cp => {
                let carry = if op == AluOp::Sbc { carry_in } else { 0 };
                let difference = i16::from(a) - i16::from(value) - i16::from(carry);
                let result = difference as u8;
                let mut f = sz53(result);
                if difference < 0 {
                    f |= Flags::C;
                }
                let signed = i16::from(a as i8) - i16::from(value as i8) - i16::from(carry);
                if !(-128..=127).contains(&signed) {
                    f |= Flags::PV;
                }
                if (a & 0x0F) < (value & 0x0F) + carry {
                    f |= Flags::H;
                }
                f |= Flags::N;
                if op == AluOp::Cp {
                    // CP copies the undocumented bits from the operand.
                    f = f.difference(Flags::F5 | Flags::F3);
                    f |= Flags::from_bits(value & 0x28);
                } else {
                    self.a = result;
                }
                self.f = f;
            }
            AluOp::And => {
                self.a &= value;
                self.f = sz53p(self.a) | Flags::H;
            }
            AluOp::Xor => {
                self.a ^= value;
                self.f = sz53p(self.a);
            }
            AluOp::Or => {
                self.a |= value;
                self.f = sz53p(self.a);
            }
        }
    }

    fn alu16(&mut self, op: Alu16Op, dst: Reg16, src: Reg16) {
        let left = self.get_pair(dst);
        let right = self.get_pair(src);
        match op {
            Alu16Op::Add => {
                let sum = u32::from(left) + u32::from(right);
                let result = sum as u16;
                let mut f = self
                    .f
                    .difference(Flags::H | Flags::N | Flags::C | Flags::F5 | Flags::F3);
                if (left & 0x0FFF) + (right & 0x0FFF) > 0x0FFF {
                    f |= Flags::H;
                }
                if sum > 0xFFFF {
                    f |= Flags::C;
                }
                f |= Flags::from_bits(((result >> 8) as u8) & 0x28);
                self.set_pair(dst, result);
                self.f = f;
            }
            Alu16Op::Adc => {
                let carry = u32::from(self.f.contains(Flags::C));
                let sum = u32::from(left) + u32::from(right) + carry;
                let result = sum as u16;
                let mut f = sz53((result >> 8) as u8);
                if (left & 0x0FFF) + (right & 0x0FFF) + carry as u16 > 0x0FFF {
                    f |= Flags::H;
                }
                if sum > 0xFFFF {
                    f |= Flags::C;
                }
                let signed = i32::from(left as i16) + i32::from(right as i16) + carry as i32;
                if !(-32768..=32767).contains(&signed) {
                    f |= Flags::PV;
                }
                self.set_pair(dst, result);
                self.f = f;
            }
            Alu16Op::Sbc => {
                let carry = i32::from(self.f.contains(Flags::C));
                let difference = i32::from(left) - i32::from(right) - carry;
                let result = difference as u16;
                let mut f = sz53((result >> 8) as u8);
                if (left & 0x0FFF) < (right & 0x0FFF) + carry as u16 {
                    f |= Flags::H;
                }
                if difference < 0 {
                    f |= Flags::C;
                }
                let signed = i32::from(left as i16) - i32::from(right as i16) - carry;
                if !(-32768..=32767).contains(&signed) {
                    f |= Flags::PV;
                }
                f |= Flags::N;
                self.set_pair(dst, result);
                self.f = f;
            }
        }
    }

    fn daa(&mut self) {
        let old_a = self.a;
        let subtract = self.f.contains(Flags::N);
        let half = self.f.contains(Flags::H);
        let carry_in = self.f.contains(Flags::C);
        let mut correction = 0u8;
        if half || old_a & 0x0F > 9 {
            correction |= 0x06;
        }
        if carry_in || old_a > 0x99 {
            correction |= 0x60;
        }
        let result = if subtract {
            old_a.wrapping_sub(correction)
        } else {
            old_a.wrapping_add(correction)
        };
        let mut f = sz53p(result);
        if subtract {
            f |= Flags::N;
        }
        if (old_a ^ result) & 0x10 != 0 {
            f |= Flags::H;
        }
        if carry_in || old_a > 0x99 {
            f |= Flags::C;
        }
        self.a = result;
        self.f = f;
    }

    fn rotate_a(&mut self, kind: u8) {
        let old = self.a;
        let carry_in = self.f.contains(Flags::C);
        let (result, carry) = match kind {
            0 => (old.rotate_left(1), old & 0x80 != 0),
            1 => (old.rotate_right(1), old & 0x01 != 0),
            2 => ((old << 1) | u8::from(carry_in), old & 0x80 != 0),
            _ => ((old >> 1) | (u8::from(carry_in) << 7), old & 0x01 != 0),
        };
        self.a = result;
        let mut f = self
            .f
            .difference(Flags::H | Flags::N | Flags::C | Flags::F5 | Flags::F3);
        if carry {
            f |= Flags::C;
        }
        f |= Flags::from_bits(result & 0x28);
        self.f = f;
    }

    fn rotate(&mut self, op: RotOp, value: u8) -> u8 {
        let carry_in = self.f.contains(Flags::C);
        let (result, carry) = match op {
            RotOp::Rlc => (value.rotate_left(1), value & 0x80 != 0),
            RotOp::Rrc => (value.rotate_right(1), value & 0x01 != 0),
            RotOp::Rl => ((value << 1) | u8::from(carry_in), value & 0x80 != 0),
            RotOp::Rr => ((value >> 1) | (u8::from(carry_in) << 7), value & 0x01 != 0),
            RotOp::Sla => (value << 1, value & 0x80 != 0),
            RotOp::Sra => ((value >> 1) | (value & 0x80), value & 0x01 != 0),
            RotOp::Sll => ((value << 1) | 1, value & 0x80 != 0),
            RotOp::Srl => (value >> 1, value & 0x01 != 0),
        };
        let mut f = sz53p(result);
        if carry {
            f |= Flags::C;
        }
        self.f = f;
        result
    }

    fn bit(&mut self, bit: u8, value: u8, high: u8) {
        let zero = value & (1 << bit) == 0;
        let mut f = self.f.difference(
            Flags::S | Flags::Z | Flags::F5 | Flags::H | Flags::F3 | Flags::PV | Flags::N,
        );
        if zero {
            f |= Flags::Z | Flags::PV;
        }
        if bit == 7 && value & 0x80 != 0 {
            f |= Flags::S;
        }
        f |= Flags::H;
        f |= Flags::from_bits(high & 0x28);
        self.f = f;
    }

    fn ld_a_ir_flags(&mut self, value: u8) {
        let mut f = self.f.difference(SZ53P.union(Flags::H).union(Flags::N));
        f |= sz53(value);
        if self.iff2 {
            f |= Flags::PV;
        }
        self.f = f;
    }

    fn rrd_flags(&mut self) {
        let mut f = sz53p(self.a);
        f |= self.f & Flags::C;
        self.f = f;
    }

    fn block<B: Bus + ?Sized>(&mut self, bus: &mut B, op: BlockOp, repeat: bool, len: u8) {
        match op {
            BlockOp::Ldi | BlockOp::Ldd => {
                let delta: u16 = if matches!(op, BlockOp::Ldi) {
                    1
                } else {
                    u16::MAX
                };
                let value = bus.read8(self.get_pair(Reg16::HL));
                bus.write8(self.get_pair(Reg16::DE), value);
                let hl = self.get_pair(Reg16::HL).wrapping_add(delta);
                let de = self.get_pair(Reg16::DE).wrapping_add(delta);
                let bc = self.get_pair(Reg16::BC).wrapping_sub(1);
                self.set_pair(Reg16::HL, hl);
                self.set_pair(Reg16::DE, de);
                self.set_pair(Reg16::BC, bc);
                let mut f = self
                    .f
                    .difference(Flags::H | Flags::N | Flags::PV | Flags::F5 | Flags::F3);
                if bc != 0 {
                    f |= Flags::PV;
                }
                let sum = value.wrapping_add(self.a);
                if sum & 0x02 != 0 {
                    f |= Flags::F5;
                }
                if sum & 0x08 != 0 {
                    f |= Flags::F3;
                }
                self.f = f;
                if repeat && bc != 0 {
                    self.pc = self.pc.wrapping_sub(u16::from(len));
                }
            }
            BlockOp::Cpi | BlockOp::Cpd => {
                let delta: u16 = if matches!(op, BlockOp::Cpi) {
                    1
                } else {
                    u16::MAX
                };
                let value = bus.read8(self.get_pair(Reg16::HL));
                let result = self.a.wrapping_sub(value);
                let half = (self.a & 0x0F) < (value & 0x0F);
                let hl = self.get_pair(Reg16::HL).wrapping_add(delta);
                let bc = self.get_pair(Reg16::BC).wrapping_sub(1);
                self.set_pair(Reg16::HL, hl);
                self.set_pair(Reg16::BC, bc);
                let mut f = sz53(result);
                if half {
                    f |= Flags::H;
                }
                if bc != 0 {
                    f |= Flags::PV;
                }
                f |= Flags::N;
                let corrected = self.a.wrapping_sub(value).wrapping_sub(u8::from(half));
                if corrected & 0x02 != 0 {
                    f |= Flags::F5;
                }
                if corrected & 0x08 != 0 {
                    f |= Flags::F3;
                }
                f |= self.f & Flags::C;
                self.f = f;
                if repeat && bc != 0 && result != 0 {
                    self.pc = self.pc.wrapping_sub(u16::from(len));
                }
            }
            BlockOp::Ini | BlockOp::Ind => {
                let delta: u16 = if matches!(op, BlockOp::Ini) {
                    1
                } else {
                    u16::MAX
                };
                let value = bus.in8(self.get_pair(Reg16::BC));
                bus.write8(self.get_pair(Reg16::HL), value);
                let hl = self.get_pair(Reg16::HL).wrapping_add(delta);
                self.set_pair(Reg16::HL, hl);
                self.decrement_b();
                if repeat && self.b != 0 {
                    self.pc = self.pc.wrapping_sub(u16::from(len));
                }
            }
            BlockOp::Outi | BlockOp::Outd => {
                let delta: u16 = if matches!(op, BlockOp::Outi) {
                    1
                } else {
                    u16::MAX
                };
                let value = bus.read8(self.get_pair(Reg16::HL));
                let port = self.get_pair(Reg16::BC);
                bus.out8(port, value);
                let hl = self.get_pair(Reg16::HL).wrapping_add(delta);
                self.set_pair(Reg16::HL, hl);
                self.decrement_b();
                if repeat && self.b != 0 {
                    self.pc = self.pc.wrapping_sub(u16::from(len));
                }
            }
        }
    }

    fn decrement_b(&mut self) {
        let old = self.b;
        self.b = self.b.wrapping_sub(1);
        let mut f = self.f.difference(SZ53P.union(Flags::H).union(Flags::N));
        f |= sz53p(self.b);
        if old & 0x0F == 0 {
            f |= Flags::H;
        }
        if old == 0x80 {
            f |= Flags::PV;
        }
        f |= Flags::N;
        self.f = f;
    }

    fn read8_operand<B: Bus + ?Sized>(&self, bus: &mut B, op: Operand) -> u8 {
        match op {
            Operand::Reg8(reg) => self.get_reg8(reg),
            Operand::Imm8(value) => value,
            Operand::IndirectReg16(reg) => bus.read8(self.get_pair(reg)),
            Operand::Indexed { reg, disp } => bus.read8(self.index_addr(reg, disp)),
            _ => 0,
        }
    }

    fn write8_operand<B: Bus + ?Sized>(&mut self, bus: &mut B, op: Operand, value: u8) {
        match op {
            Operand::Reg8(reg) => self.set_reg8(reg, value),
            Operand::IndirectReg16(reg) => bus.write8(self.get_pair(reg), value),
            Operand::Indexed { reg, disp } => {
                bus.write8(self.index_addr(reg, disp), value);
            }
            _ => {}
        }
    }

    fn index_addr(&self, reg: Ix, disp: i8) -> u16 {
        self.get_pair(reg.reg16()).wrapping_add(disp as u16)
    }

    fn port_address(&self, port: Operand) -> u16 {
        match port {
            Operand::PortC => self.get_pair(Reg16::BC),
            Operand::PortImm(value) => (u16::from(self.a) << 8) | u16::from(value),
            Operand::Reg8(Reg8::C) => (u16::from(self.b) << 8) | u16::from(self.c),
            Operand::Imm8(value) => (u16::from(self.a) << 8) | u16::from(value),
            _ => 0,
        }
    }

    #[allow(clippy::unused_self)]
    fn read16<B: Bus + ?Sized>(&mut self, bus: &mut B, addr: u16) -> u16 {
        let lo = u16::from(bus.read8(addr));
        let hi = u16::from(bus.read8(addr.wrapping_add(1)));
        lo | (hi << 8)
    }

    #[allow(clippy::unused_self)]
    fn write16<B: Bus + ?Sized>(&mut self, bus: &mut B, addr: u16, value: u16) {
        bus.write8(addr, value as u8);
        bus.write8(addr.wrapping_add(1), (value >> 8) as u8);
    }

    fn push<B: Bus + ?Sized>(&mut self, bus: &mut B, value: u16) {
        self.sp = self.sp.wrapping_sub(1);
        bus.write8(self.sp, (value >> 8) as u8);
        self.sp = self.sp.wrapping_sub(1);
        bus.write8(self.sp, value as u8);
    }

    fn pop<B: Bus + ?Sized>(&mut self, bus: &mut B) -> u16 {
        let lo = u16::from(bus.read8(self.sp));
        self.sp = self.sp.wrapping_add(1);
        let hi = u16::from(bus.read8(self.sp));
        self.sp = self.sp.wrapping_add(1);
        lo | (hi << 8)
    }

    /// Read a register pair.
    #[must_use]
    pub const fn get_pair(&self, reg: Reg16) -> u16 {
        match reg {
            Reg16::BC => u16::from_be_bytes([self.b, self.c]),
            Reg16::DE => u16::from_be_bytes([self.d, self.e]),
            Reg16::HL => u16::from_be_bytes([self.h, self.l]),
            Reg16::SP => self.sp,
            Reg16::AF => u16::from_be_bytes([self.a, self.f.bits()]),
            Reg16::IX => self.ix,
            Reg16::IY => self.iy,
        }
    }

    /// Write a register pair.
    pub fn set_pair(&mut self, reg: Reg16, value: u16) {
        let [hi, lo] = value.to_be_bytes();
        match reg {
            Reg16::BC => {
                self.b = hi;
                self.c = lo;
            }
            Reg16::DE => {
                self.d = hi;
                self.e = lo;
            }
            Reg16::HL => {
                self.h = hi;
                self.l = lo;
            }
            Reg16::SP => self.sp = value,
            Reg16::AF => {
                self.a = hi;
                self.f = Flags::from_bits(lo);
            }
            Reg16::IX => self.ix = value,
            Reg16::IY => self.iy = value,
        }
    }

    /// Read an eight-bit register, including the index halves.
    #[must_use]
    pub const fn get_reg8(&self, reg: Reg8) -> u8 {
        match reg {
            Reg8::B => self.b,
            Reg8::C => self.c,
            Reg8::D => self.d,
            Reg8::E => self.e,
            Reg8::H => self.h,
            Reg8::L => self.l,
            Reg8::A => self.a,
            Reg8::IXH => (self.ix >> 8) as u8,
            Reg8::IXL => self.ix as u8,
            Reg8::IYH => (self.iy >> 8) as u8,
            Reg8::IYL => self.iy as u8,
        }
    }

    /// Write an eight-bit register, including the index halves.
    pub fn set_reg8(&mut self, reg: Reg8, value: u8) {
        match reg {
            Reg8::B => self.b = value,
            Reg8::C => self.c = value,
            Reg8::D => self.d = value,
            Reg8::E => self.e = value,
            Reg8::H => self.h = value,
            Reg8::L => self.l = value,
            Reg8::A => self.a = value,
            Reg8::IXH => self.ix = (self.ix & 0x00FF) | (u16::from(value) << 8),
            Reg8::IXL => self.ix = (self.ix & 0xFF00) | u16::from(value),
            Reg8::IYH => self.iy = (self.iy & 0x00FF) | (u16::from(value) << 8),
            Reg8::IYL => self.iy = (self.iy & 0xFF00) | u16::from(value),
        }
    }

    /// Accumulator and flag word as one value.
    #[must_use]
    pub const fn af(&self) -> u16 {
        self.get_pair(Reg16::AF)
    }

    /// Set the accumulator and flags from one value.
    pub fn set_af(&mut self, value: u16) {
        self.set_pair(Reg16::AF, value);
    }
}

const SZ53: Flags = Flags::S.union(Flags::Z).union(Flags::F5).union(Flags::F3);

const SZ53P: Flags = SZ53.union(Flags::PV);

fn sz53(value: u8) -> Flags {
    let mut flags = Flags::from_bits(value & 0x28);
    if value & 0x80 != 0 {
        flags |= Flags::S;
    }
    if value == 0 {
        flags |= Flags::Z;
    }
    flags
}

fn sz53p(value: u8) -> Flags {
    let mut flags = sz53(value);
    if value.count_ones() % 2 == 0 {
        flags |= Flags::PV;
    }
    flags
}

fn m1_count(decoded: &Decoded) -> u8 {
    let mut index = 0usize;
    while index < 3 && matches!(decoded.bytes[index], 0xDD | 0xFD) {
        index += 1;
    }
    if index >= 3 {
        return 4;
    }
    match decoded.bytes[index] {
        0xCB => 2,
        0xED if index > 0 => 3,
        0xED => 2,
        _ => u8::try_from(index + 1).unwrap_or(1),
    }
}

fn cycles(decoded: &Decoded) -> u32 {
    use Insn::{
        Alu8, Alu16, Bit, Block, Call, Dec8, Dec16, Djnz, ExSp, Halt, Inc8, Inc16, Jp, Jr,
        Ld8Direct, Ld8FromDirect, Ld16, Ld16Direct, Ld16FromDirect, LdSp, Nop, Out, Pop, Push, Res,
        Ret, Reti, Retn, Rot, Rst, Set,
    };
    let indexed = |op: &Operand| matches!(op, Operand::Indexed { .. });
    match decoded.insn {
        Nop | Halt => 4,
        Insn::Di | Insn::Ei | Insn::Daa | Insn::Cpl | Insn::Scf | Insn::Ccf => 4,
        Insn::Rlca | Insn::Rrca | Insn::Rla | Insn::Rra | Insn::ExAfAf | Insn::Exx => 4,
        Insn::ExDeHl => 4,
        Insn::Ld8 { dst, src } => {
            if indexed(&dst) || indexed(&src) {
                19
            } else if matches!(src, Operand::Imm8(_)) {
                if matches!(dst, Operand::IndirectReg16(_)) {
                    10
                } else {
                    7
                }
            } else if matches!(dst, Operand::IndirectReg16(_) | Operand::Indexed { .. })
                || matches!(src, Operand::IndirectReg16(_) | Operand::Indexed { .. })
            {
                7
            } else {
                4
            }
        }
        Ld16 { .. } => 10,
        Ld16Direct { .. } | Ld16FromDirect { .. } => 16,
        Ld8Direct { .. } | Ld8FromDirect { .. } => 13,
        LdSp { .. } => 6,
        Push(Reg16::IX | Reg16::IY) => 15,
        Push(_) => 11,
        Pop(Reg16::IX | Reg16::IY) => 14,
        Pop(_) => 10,
        ExSp {
            reg: Reg16::IX | Reg16::IY,
        } => 23,
        ExSp { .. } => 19,
        Alu8 { src, .. } => {
            if indexed(&src) {
                19
            } else if matches!(src, Operand::Imm8(_) | Operand::IndirectReg16(_)) {
                7
            } else {
                4
            }
        }
        Alu16 { .. } => 11,
        Inc8(op) | Dec8(op) => {
            if indexed(&op) {
                23
            } else if matches!(op, Operand::IndirectReg16(_)) {
                11
            } else {
                4
            }
        }
        Inc16(_) | Dec16(_) => 6,
        Insn::Neg => 8,
        Insn::Rrd | Insn::Rld => 18,
        Rot { dst, .. } => {
            if indexed(&dst) {
                23
            } else if matches!(dst, Operand::IndirectReg16(_)) {
                15
            } else {
                8
            }
        }
        Bit { src, .. } => {
            if indexed(&src) {
                20
            } else if matches!(src, Operand::IndirectReg16(_)) {
                12
            } else {
                8
            }
        }
        Res { dst, .. } | Set { dst, .. } => {
            if indexed(&dst) {
                23
            } else if matches!(dst, Operand::IndirectReg16(_)) {
                15
            } else {
                8
            }
        }
        Jp {
            target: Operand::IndirectReg16(_),
            ..
        } => 4,
        Jp { cond: Some(_), .. } => 10,
        Jp { .. } => 10,
        Jr { .. } => 12,
        Djnz { .. } => 13,
        Call { .. } => 17,
        Ret { cond: Some(_) } => 11,
        Ret { cond: None } => 10,
        Reti | Retn => 14,
        Rst(_) => 11,
        Insn::Im(_) => 8,
        Insn::In { .. } => 12,
        Out { .. } => 12,
        Insn::LdIA | Insn::LdRA | Insn::LdAI | Insn::LdAR => 9,
        Block { .. } => 21,
        Insn::EdNop => 8,
    }
}

/// Read a register pair from a CPU state.
#[must_use]
pub const fn pair(cpu: &Cpu, reg: Reg16) -> u16 {
    cpu.get_pair(reg)
}

/// A convenience condition evaluator.
#[must_use]
pub const fn condition_true(cond: Condition, flags: Flags) -> bool {
    cond.is_true(flags)
}

/// A convenience index-address helper.
#[must_use]
pub fn index_address(cpu: &Cpu, reg: Ix, disp: i8) -> u16 {
    cpu.index_addr(reg, disp)
}
