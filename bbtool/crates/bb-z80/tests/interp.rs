//! Interpreter tests: flags, block operations, control flow and a small
//! end-to-end program.

use bb_z80::{Bus, Cpu, Flags, Insn, Reg8, Reg16};

struct TestBus {
    mem: Vec<u8>,
    ports: Vec<u8>,
    outs: Vec<(u16, u8)>,
}

impl TestBus {
    fn new() -> Self {
        Self {
            mem: vec![0; 0x1_0000],
            ports: vec![0; 0x1_0000],
            outs: Vec::new(),
        }
    }
}

impl Bus for TestBus {
    fn read8(&mut self, addr: u16) -> u8 {
        self.mem[usize::from(addr)]
    }

    fn write8(&mut self, addr: u16, value: u8) {
        self.mem[usize::from(addr)] = value;
    }

    fn in8(&mut self, port: u16) -> u8 {
        self.ports[usize::from(port)]
    }

    fn out8(&mut self, port: u16, value: u8) {
        self.outs.push((port, value));
    }
}

fn run(cpu: &mut Cpu, bus: &mut TestBus, bytes: &[u8]) -> u32 {
    bus.mem[..bytes.len()].copy_from_slice(bytes);
    cpu.pc = 0;
    cpu.step(bus)
}

fn run_at(cpu: &mut Cpu, bus: &mut TestBus, addr: u16, bytes: &[u8]) -> u32 {
    let start = usize::from(addr);
    bus.mem[start..start + bytes.len()].copy_from_slice(bytes);
    cpu.pc = addr;
    cpu.step(bus)
}

#[test]
fn add_flags_matrix() {
    let mut bus = TestBus::new();

    let mut cpu = Cpu::new();
    run(&mut cpu, &mut bus, &[0xC6, 0x00]);
    assert_eq!(cpu.a, 0x00);
    assert_eq!(cpu.f, Flags::Z);

    let mut cpu = Cpu::new();
    cpu.a = 0x7F;
    run(&mut cpu, &mut bus, &[0xC6, 0x01]);
    assert_eq!(cpu.a, 0x80);
    assert!(cpu.f.contains(Flags::S | Flags::H | Flags::PV));
    assert!(!cpu.f.contains(Flags::C | Flags::N | Flags::Z));

    let mut cpu = Cpu::new();
    cpu.a = 0xFF;
    run(&mut cpu, &mut bus, &[0xC6, 0x01]);
    assert_eq!(cpu.a, 0x00);
    assert!(cpu.f.contains(Flags::Z | Flags::H | Flags::C));
    assert!(!cpu.f.contains(Flags::PV | Flags::N));

    let mut cpu = Cpu::new();
    cpu.a = 0x80;
    run(&mut cpu, &mut bus, &[0xD6, 0x01]);
    assert_eq!(cpu.a, 0x7F);
    assert!(cpu.f.contains(Flags::H | Flags::PV | Flags::N));
    assert!(!cpu.f.contains(Flags::C | Flags::S | Flags::Z));

    // Carry-in makes the signed overflow check non-trivial.
    let mut cpu = Cpu::new();
    cpu.a = 0x80;
    cpu.f = Flags::C;
    run(&mut cpu, &mut bus, &[0xCE, 0x7F]);
    assert_eq!(cpu.a, 0x00);
    assert!(cpu.f.contains(Flags::Z | Flags::C));
    assert!(!cpu.f.contains(Flags::PV));

    let mut cpu = Cpu::new();
    cpu.a = 0x80;
    cpu.f = Flags::C;
    run(&mut cpu, &mut bus, &[0xDE, 0x7F]);
    assert_eq!(cpu.a, 0x00);
    assert!(cpu.f.contains(Flags::PV | Flags::Z));
    assert!(!cpu.f.contains(Flags::C));
}

#[test]
fn adc_sbc_use_carry() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.a = 0x0F;
    cpu.f = Flags::C;
    run(&mut cpu, &mut bus, &[0xCE, 0x00]);
    assert_eq!(cpu.a, 0x10);
    assert!(cpu.f.contains(Flags::H));

    let mut cpu = Cpu::new();
    cpu.a = 0x00;
    cpu.f = Flags::C;
    run(&mut cpu, &mut bus, &[0xDE, 0x00]);
    assert_eq!(cpu.a, 0xFF);
    assert!(cpu.f.contains(Flags::C | Flags::N | Flags::S));
}

#[test]
fn cp_copies_undocumented_bits_from_operand() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.a = 0x00;
    run(&mut cpu, &mut bus, &[0xFE, 0x28]);
    assert_eq!(cpu.a, 0x00, "cp must not modify a");
    assert!(cpu.f.contains(Flags::F5 | Flags::F3 | Flags::S));
}

#[test]
fn daa_cases() {
    let mut bus = TestBus::new();

    let mut cpu = Cpu::new();
    cpu.a = 0x9A;
    run(&mut cpu, &mut bus, &[0x27]);
    assert_eq!(cpu.a, 0x00);
    assert!(cpu.f.contains(Flags::Z | Flags::C));

    let mut cpu = Cpu::new();
    cpu.a = 0x15;
    run(&mut cpu, &mut bus, &[0xC6, 0x27]);
    assert_eq!(cpu.a, 0x3C);
    run_at(&mut cpu, &mut bus, 2, &[0x27]);
    assert_eq!(cpu.a, 0x42);
    assert!(!cpu.f.contains(Flags::C));

    let mut cpu = Cpu::new();
    cpu.a = 0x42;
    run(&mut cpu, &mut bus, &[0xD6, 0x27]);
    assert_eq!(cpu.a, 0x1B);
    assert!(cpu.f.contains(Flags::N));
    run_at(&mut cpu, &mut bus, 2, &[0x27]);
    assert_eq!(cpu.a, 0x15);
}

#[test]
fn add_hl_flags() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.set_pair(Reg16::HL, 0x0FFF);
    cpu.set_pair(Reg16::BC, 0x0001);
    cpu.f = Flags::S | Flags::Z | Flags::PV;
    run(&mut cpu, &mut bus, &[0x09]);
    assert_eq!(cpu.get_pair(Reg16::HL), 0x1000);
    assert!(cpu.f.contains(Flags::H));
    assert!(!cpu.f.contains(Flags::C | Flags::N));
    assert!(cpu.f.contains(Flags::S | Flags::Z | Flags::PV));

    cpu.set_pair(Reg16::HL, 0xFFFF);
    cpu.set_pair(Reg16::BC, 0x0001);
    run_at(&mut cpu, &mut bus, 2, &[0x09]);
    assert_eq!(cpu.get_pair(Reg16::HL), 0x0000);
    assert!(cpu.f.contains(Flags::H | Flags::C));
}

#[test]
fn bit_res_set() {
    let mut bus = TestBus::new();

    let mut cpu = Cpu::new();
    cpu.a = 0x80;
    cpu.f = Flags::C;
    run(&mut cpu, &mut bus, &[0xCB, 0x7F]);
    assert!(cpu.f.contains(Flags::S | Flags::H | Flags::C));
    assert!(!cpu.f.contains(Flags::Z | Flags::PV));

    let mut cpu = Cpu::new();
    cpu.a = 0x00;
    cpu.f = Flags::C;
    run(&mut cpu, &mut bus, &[0xCB, 0x47]);
    assert!(cpu.f.contains(Flags::Z | Flags::PV | Flags::H | Flags::C));
    assert!(!cpu.f.contains(Flags::S | Flags::N));

    let mut cpu = Cpu::new();
    cpu.a = 0xFF;
    run(&mut cpu, &mut bus, &[0xCB, 0x87]);
    assert_eq!(cpu.a, 0xFE);

    let mut cpu = Cpu::new();
    cpu.a = 0x00;
    run(&mut cpu, &mut bus, &[0xCB, 0xC7]);
    assert_eq!(cpu.a, 0x01);
}

#[test]
fn ldir_copies_and_flags() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    bus.mem[0x1000] = 0x11;
    bus.mem[0x1001] = 0x22;
    bus.mem[0x1002] = 0x33;
    cpu.set_pair(Reg16::HL, 0x1000);
    cpu.set_pair(Reg16::DE, 0x2000);
    cpu.set_pair(Reg16::BC, 3);
    cpu.f = Flags::Z | Flags::C;
    bus.mem[0] = 0xED;
    bus.mem[1] = 0xB0;
    cpu.pc = 0;

    for _ in 0..3 {
        let cycles = cpu.step(&mut bus);
        assert!(cycles > 0);
    }
    assert_eq!(&bus.mem[0x2000..0x2003], &[0x11, 0x22, 0x33]);
    assert_eq!(cpu.get_pair(Reg16::BC), 0);
    assert_eq!(cpu.get_pair(Reg16::HL), 0x1003);
    assert_eq!(cpu.get_pair(Reg16::DE), 0x2003);
    assert!(cpu.f.contains(Flags::Z | Flags::C));
    assert!(!cpu.f.contains(Flags::PV | Flags::H | Flags::N));
    assert_eq!(cpu.pc, 2);
}

#[test]
fn lddr_copies_downwards() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    bus.mem[0x1000] = 0xAA;
    bus.mem[0x1001] = 0xBB;
    cpu.set_pair(Reg16::HL, 0x1001);
    cpu.set_pair(Reg16::DE, 0x2001);
    cpu.set_pair(Reg16::BC, 2);
    bus.mem[0] = 0xED;
    bus.mem[1] = 0xB8;
    cpu.pc = 0;
    cpu.step(&mut bus);
    cpu.step(&mut bus);
    assert_eq!(bus.mem[0x2000], 0xAA);
    assert_eq!(bus.mem[0x2001], 0xBB);
    assert_eq!(cpu.get_pair(Reg16::BC), 0);
}

#[test]
fn cpi_and_cpir() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    bus.mem[0x1000] = 0x10;
    cpu.a = 0x10;
    cpu.set_pair(Reg16::HL, 0x1000);
    cpu.set_pair(Reg16::BC, 2);
    bus.mem[0] = 0xED;
    bus.mem[1] = 0xA1;
    cpu.pc = 0;
    cpu.step(&mut bus);
    assert!(cpu.f.contains(Flags::Z | Flags::N));
    assert!(cpu.f.contains(Flags::PV), "BC is still non-zero");
    assert_eq!(cpu.get_pair(Reg16::HL), 0x1001);
}

#[test]
fn djnz_and_conditional_jumps() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.b = 2;
    cpu.f = Flags::Z;
    bus.mem[0] = 0x10;
    bus.mem[1] = 0xFE;
    cpu.pc = 0;
    cpu.step(&mut bus);
    assert_eq!(cpu.b, 1);
    assert_eq!(cpu.pc, 0);
    assert!(cpu.f.contains(Flags::Z), "djnz must not touch flags");
    cpu.step(&mut bus);
    assert_eq!(cpu.b, 0);
    assert_eq!(cpu.pc, 2);

    let mut cpu = Cpu::new();
    cpu.f = Flags::Z;
    run(&mut cpu, &mut bus, &[0xCA, 0x34, 0x12]);
    assert_eq!(cpu.pc, 0x1234);

    let mut cpu = Cpu::new();
    run(&mut cpu, &mut bus, &[0xCA, 0x34, 0x12]);
    assert_eq!(cpu.pc, 3);
}

#[test]
fn call_and_ret_stack() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.sp = 0x8000;
    run(&mut cpu, &mut bus, &[0xCD, 0x34, 0x12]);
    assert_eq!(cpu.pc, 0x1234);
    assert_eq!(cpu.sp, 0x7FFE);
    assert_eq!(bus.mem[0x7FFE], 0x03);
    assert_eq!(bus.mem[0x7FFF], 0x00);

    bus.mem[0x1234] = 0xC9;
    cpu.step(&mut bus);
    assert_eq!(cpu.pc, 0x0003);
    assert_eq!(cpu.sp, 0x8000);
}

#[test]
fn index_displacement_wraps() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.ix = 0xFFFF;
    bus.mem[0] = 0x42;
    run_at(&mut cpu, &mut bus, 0x1000, &[0xDD, 0x7E, 0x01]);
    assert_eq!(cpu.a, 0x42);

    let mut cpu = Cpu::new();
    cpu.ix = 0x0000;
    bus.mem[0xFFFF] = 0x99;
    run_at(&mut cpu, &mut bus, 0x1000, &[0xDD, 0x7E, 0xFF]);
    assert_eq!(cpu.a, 0x99);
}

#[test]
fn io_routes_through_bus() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.a = 0x12;
    bus.ports[0x1210] = 0x5A;
    run(&mut cpu, &mut bus, &[0xDB, 0x10]);
    assert_eq!(cpu.a, 0x5A);

    let mut cpu = Cpu::new();
    cpu.a = 0x12;
    run(&mut cpu, &mut bus, &[0xD3, 0x20]);
    assert_eq!(bus.outs.last(), Some(&(0x1220, 0x12)));

    let mut cpu = Cpu::new();
    cpu.set_pair(Reg16::BC, 0x1234);
    bus.ports[0x1234] = 0x33;
    run(&mut cpu, &mut bus, &[0xED, 0x40]);
    assert_eq!(cpu.b, 0x33);

    let mut cpu = Cpu::new();
    cpu.set_pair(Reg16::BC, 0x1234);
    bus.ports[0x1234] = 0x77;
    run(&mut cpu, &mut bus, &[0xED, 0x70]);
    assert!(cpu.f.contains(Flags::PV), "0x77 has even parity");
}

#[test]
fn r_refresh_preserves_bit_seven() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.r = 0x80;
    run(&mut cpu, &mut bus, &[0x00, 0x00]);
    let cycles = run_at(&mut cpu, &mut bus, 2, &[0xED, 0x5F]);
    assert!(cycles > 0);
    assert_eq!(cpu.a & 0x80, 0x80);
    assert_eq!(cpu.a, 0x83);
}

#[test]
fn ld_a_i_sets_pv_from_iff2() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.i = 0x80;
    cpu.iff2 = true;
    run(&mut cpu, &mut bus, &[0xED, 0x57]);
    assert_eq!(cpu.a, 0x80);
    assert!(cpu.f.contains(Flags::S | Flags::PV));
    assert!(!cpu.f.contains(Flags::H | Flags::N));

    let mut cpu = Cpu::new();
    cpu.i = 0x00;
    cpu.iff2 = false;
    run(&mut cpu, &mut bus, &[0xED, 0x57]);
    assert!(cpu.f.contains(Flags::Z));
    assert!(!cpu.f.contains(Flags::PV));
}

#[test]
fn halt_and_interrupts() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    run(&mut cpu, &mut bus, &[0x76]);
    assert!(cpu.halted);
    assert_eq!(cpu.pc, 1);
    assert_eq!(cpu.step(&mut bus), 4);
    assert_eq!(cpu.pc, 1);

    let mut cpu = Cpu::new();
    cpu.pc = 0x1000;
    cpu.sp = 0x8000;
    cpu.iff1 = true;
    cpu.iff2 = true;
    cpu.im = 1;
    let cycles = cpu.interrupt(&mut bus, 0xFF);
    assert_eq!(cycles, 13);
    assert_eq!(cpu.pc, 0x0038);
    assert_eq!(cpu.sp, 0x7FFE);
    assert!(!cpu.iff1 && !cpu.iff2);
    assert_eq!(bus.mem[0x7FFE], 0x00);
    assert_eq!(bus.mem[0x7FFF], 0x10);

    // RETN restores IFF1 from IFF2.
    bus.mem[0x0038] = 0xED;
    bus.mem[0x0039] = 0x45;
    cpu.iff2 = true;
    cpu.step(&mut bus);
    assert_eq!(cpu.pc, 0x1000);
    assert!(cpu.iff1);
}

#[test]
fn nmi_and_retn() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.pc = 0x2000;
    cpu.sp = 0x8000;
    cpu.iff1 = true;
    cpu.iff2 = true;
    assert_eq!(cpu.nmi(&mut bus), 11);
    assert_eq!(cpu.pc, 0x0066);
    assert!(!cpu.iff1);
    assert!(cpu.iff2);
    assert_eq!(cpu.sp, 0x7FFE);
}

#[test]
fn im2_uses_vector_table() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.pc = 0x1000;
    cpu.sp = 0x8000;
    cpu.iff1 = true;
    cpu.iff2 = true;
    cpu.im = 2;
    cpu.i = 0x40;
    bus.mem[0x4055] = 0x34;
    bus.mem[0x4056] = 0x12;
    assert_eq!(cpu.interrupt(&mut bus, 0x55), 19);
    assert_eq!(cpu.pc, 0x1234);
}

#[test]
fn sum_one_to_ten_program() {
    let program = [
        0x01, 0x00, 0x00, // ld bc,0
        0x16, 0x0A, // ld d,10
        0x7A, // loop: ld a,d
        0x81, // add a,c
        0x4F, // ld c,a
        0x78, // ld a,b
        0xCE, 0x00, // adc a,0
        0x47, // ld b,a
        0x15, // dec d
        0x20, 0xF6, // jr nz,loop
        0x76, // halt
    ];
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    bus.mem[..program.len()].copy_from_slice(&program);
    cpu.pc = 0;
    let mut total = 0u32;
    let mut steps = 0;
    while !cpu.halted && steps < 100 {
        total += cpu.step(&mut bus);
        steps += 1;
    }
    assert!(cpu.halted, "program did not halt");
    assert_eq!(cpu.get_pair(Reg16::BC), 55);
    assert!(total > 0);
    assert!(steps > 10);
}

#[test]
fn exx_and_alternate_af() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.set_pair(Reg16::BC, 0x1111);
    cpu.set_pair(Reg16::DE, 0x2222);
    cpu.set_pair(Reg16::HL, 0x3333);
    cpu.bc_alt = 0xAAAA;
    cpu.de_alt = 0xBBBB;
    cpu.hl_alt = 0xCCCC;
    run(&mut cpu, &mut bus, &[0xD9]);
    assert_eq!(cpu.get_pair(Reg16::BC), 0xAAAA);
    assert_eq!(cpu.get_pair(Reg16::DE), 0xBBBB);
    assert_eq!(cpu.get_pair(Reg16::HL), 0xCCCC);
    assert_eq!(cpu.bc_alt, 0x1111);
    assert_eq!(cpu.de_alt, 0x2222);
    assert_eq!(cpu.hl_alt, 0x3333);

    let mut cpu = Cpu::new();
    cpu.a = 0x12;
    cpu.f = Flags::Z;
    cpu.a_alt = 0x34;
    cpu.f_alt = Flags::C;
    run(&mut cpu, &mut bus, &[0x08]);
    assert_eq!(cpu.a, 0x34);
    assert_eq!(cpu.f, Flags::C);
    assert_eq!(cpu.a_alt, 0x12);
    assert_eq!(cpu.f_alt, Flags::Z);
}

#[test]
fn exchange_de_hl_and_sp() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.set_pair(Reg16::DE, 0x1234);
    cpu.set_pair(Reg16::HL, 0x5678);
    run(&mut cpu, &mut bus, &[0xEB]);
    assert_eq!(cpu.get_pair(Reg16::DE), 0x5678);
    assert_eq!(cpu.get_pair(Reg16::HL), 0x1234);

    let mut cpu = Cpu::new();
    cpu.sp = 0x8000;
    cpu.set_pair(Reg16::HL, 0x1234);
    bus.mem[0x8000] = 0x78;
    bus.mem[0x8001] = 0x56;
    run(&mut cpu, &mut bus, &[0xE3]);
    assert_eq!(cpu.get_pair(Reg16::HL), 0x5678);
    assert_eq!(bus.mem[0x8000], 0x34);
    assert_eq!(bus.mem[0x8001], 0x12);
}

#[test]
fn direct_loads_and_pairs() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.a = 0xAB;
    run(&mut cpu, &mut bus, &[0x32, 0x00, 0x20]);
    assert_eq!(bus.mem[0x2000], 0xAB);

    let mut cpu = Cpu::new();
    bus.mem[0x2001] = 0xCD;
    run(&mut cpu, &mut bus, &[0x3A, 0x01, 0x20]);
    assert_eq!(cpu.a, 0xCD);

    let mut cpu = Cpu::new();
    cpu.set_pair(Reg16::HL, 0x5678);
    run(&mut cpu, &mut bus, &[0x22, 0x02, 0x20]);
    assert_eq!(bus.mem[0x2002], 0x78);
    assert_eq!(bus.mem[0x2003], 0x56);

    let mut cpu = Cpu::new();
    bus.mem[0x2004] = 0x11;
    bus.mem[0x2005] = 0x22;
    run(&mut cpu, &mut bus, &[0x2A, 0x04, 0x20]);
    assert_eq!(cpu.get_pair(Reg16::HL), 0x2211);
}

#[test]
fn push_pop_and_rst() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.sp = 0x8000;
    cpu.set_pair(Reg16::BC, 0x1234);
    run(&mut cpu, &mut bus, &[0xC5]);
    assert_eq!(cpu.sp, 0x7FFE);
    assert_eq!(bus.mem[0x7FFE], 0x34);
    assert_eq!(bus.mem[0x7FFF], 0x12);

    let mut cpu = Cpu::new();
    cpu.sp = 0x7FFE;
    bus.mem[0x7FFE] = 0x34;
    bus.mem[0x7FFF] = 0x12;
    run_at(&mut cpu, &mut bus, 0x1000, &[0xC1]);
    assert_eq!(cpu.get_pair(Reg16::BC), 0x1234);
    assert_eq!(cpu.sp, 0x8000);

    let mut cpu = Cpu::new();
    cpu.sp = 0x8000;
    cpu.pc = 0x1000;
    bus.mem[0x1000] = 0xC7;
    cpu.step(&mut bus);
    assert_eq!(cpu.pc, 0x0000);
    assert_eq!(cpu.sp, 0x7FFE);
    assert_eq!(bus.mem[0x7FFE], 0x01);
    assert_eq!(bus.mem[0x7FFF], 0x10);
}

#[test]
fn adc_sbc_hl_flags() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.set_pair(Reg16::HL, 0x7FFF);
    cpu.set_pair(Reg16::BC, 0x0001);
    cpu.f = Flags::C;
    run(&mut cpu, &mut bus, &[0xED, 0x4A]);
    assert_eq!(cpu.get_pair(Reg16::HL), 0x8001);
    assert!(cpu.f.contains(Flags::S | Flags::PV));
    assert!(!cpu.f.contains(Flags::C | Flags::N | Flags::Z));

    let mut cpu = Cpu::new();
    cpu.set_pair(Reg16::HL, 0x8000);
    cpu.set_pair(Reg16::BC, 0x0001);
    cpu.f = Flags::empty();
    run(&mut cpu, &mut bus, &[0xED, 0x42]);
    assert_eq!(cpu.get_pair(Reg16::HL), 0x7FFF);
    assert!(cpu.f.contains(Flags::PV | Flags::N));
    assert!(!cpu.f.contains(Flags::C | Flags::S | Flags::Z));
}

#[test]
fn ddcb_indexed_operation() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    cpu.ix = 0x1000;
    bus.mem[0x1005] = 0x81;
    run_at(&mut cpu, &mut bus, 0x2000, &[0xDD, 0xCB, 0x05, 0x00]);
    assert_eq!(bus.mem[0x1005], 0x03);
    assert!(cpu.f.contains(Flags::C));
    assert!(!cpu.f.contains(Flags::Z | Flags::S));
}

#[test]
fn cpir_repeats_until_match() {
    let mut bus = TestBus::new();
    let mut cpu = Cpu::new();
    bus.mem[0x1000] = 1;
    bus.mem[0x1001] = 2;
    bus.mem[0x1002] = 3;
    cpu.a = 3;
    cpu.set_pair(Reg16::HL, 0x1000);
    cpu.set_pair(Reg16::BC, 3);
    bus.mem[0] = 0xED;
    bus.mem[1] = 0xB1;
    cpu.pc = 0;
    for _ in 0..4 {
        cpu.step(&mut bus);
        if cpu.pc == 2 {
            break;
        }
    }
    assert_eq!(cpu.get_pair(Reg16::HL), 0x1003);
    assert_eq!(cpu.get_pair(Reg16::BC), 0);
    assert!(cpu.f.contains(Flags::Z));
    assert!(!cpu.f.contains(Flags::PV));
}

#[test]
fn ir_is_derived_from_insn() {
    let decoded = bb_z80::decode_one(&[0xED, 0xB0], 0).unwrap();
    let semantics = decoded.insn.semantics();
    assert!(semantics.effects.iter().any(|effect| matches!(
        effect,
        bb_z80::Effect::Write8(bb_z80::Operand::IndirectReg16(Reg16::DE))
    )));
    assert!(matches!(semantics.flow, bb_z80::Flow::BlockRepeat));

    let ret = bb_z80::decode_one(&[0xC9], 0).unwrap();
    assert!(matches!(ret.insn.semantics().flow, bb_z80::Flow::Return));

    let jp = bb_z80::decode_one(&[0xCA, 0x34, 0x12], 0).unwrap();
    assert!(matches!(
        jp.insn.semantics().flow,
        bb_z80::Flow::JumpConditional { .. }
    ));

    let ld = bb_z80::decode_one(&[0x3E, 0x01], 0).unwrap();
    let semantics = ld.insn.semantics();
    assert!(matches!(semantics.flow, bb_z80::Flow::FallThrough));
    assert!(
        semantics
            .effects
            .iter()
            .any(|effect| matches!(effect, bb_z80::Effect::Write8(_)))
    );
}

#[test]
fn register_helpers_cover_index_halves() {
    let mut cpu = Cpu::new();
    cpu.set_reg8(Reg8::IXH, 0x12);
    cpu.set_reg8(Reg8::IXL, 0x34);
    assert_eq!(cpu.ix, 0x1234);
    assert_eq!(cpu.get_reg8(Reg8::IXH), 0x12);
    assert_eq!(cpu.get_reg8(Reg8::IXL), 0x34);
    cpu.set_reg8(Reg8::IYH, 0xAB);
    cpu.set_reg8(Reg8::IYL, 0xCD);
    assert_eq!(cpu.iy, 0xABCD);
    assert_eq!(cpu.get_pair(Reg16::AF), 0);
    cpu.set_af(0x1234);
    assert_eq!(cpu.a, 0x12);
    assert_eq!(cpu.f.bits(), 0x34);
}

#[test]
fn all_decoded_instructions_have_positive_cycles() {
    let mut bus = TestBus::new();
    for op in 0..=u8::MAX {
        let mut cpu = Cpu::new();
        bus.mem[0] = op;
        bus.mem[1] = 0;
        cpu.pc = 0;
        assert!(cpu.step(&mut bus) > 0, "opcode {op:#04x}");
    }
    for prefix in [0xCBu8, 0xED, 0xDD, 0xFD] {
        for op in 0..=u8::MAX {
            let mut cpu = Cpu::new();
            bus.mem[0] = prefix;
            bus.mem[1] = op;
            bus.mem[2] = 0;
            bus.mem[3] = 0;
            cpu.pc = 0;
            assert!(cpu.step(&mut bus) > 0, "opcode {prefix:#04x} {op:#04x}");
        }
    }
    let _ = Insn::Nop;
}
