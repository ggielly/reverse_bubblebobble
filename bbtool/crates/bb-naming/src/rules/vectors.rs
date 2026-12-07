//! Vector rule: reset, RST 00..38, NMI and the profile IRQ vector, but only
//! when the address is a discovered function entry.

use bb_analysis::{Function, NMI_VECTOR};
use bb_model::{Address, Confidence, Evidence, SymbolKind, SymbolState};

use crate::{Candidate, NamingContext, join_name, rom_address};

/// `RST` targets, excluding 0x00 (reset) and 0x38, handled below.
const RST_VECTORS: [u16; 7] = [0x08, 0x10, 0x18, 0x20, 0x28, 0x30, 0x38];

/// Propose names for every Z80 vector that discovery turned into a function.
#[must_use]
pub fn propose(context: &NamingContext<'_>) -> Vec<Candidate> {
    let mut out = Vec::new();
    let prefix = context.cpu.prefix();

    let reset = context
        .profile
        .cpu(context.cpu)
        .and_then(|cpu| cpu.reset_vector)
        .unwrap_or(0);
    let reset = u16::try_from(reset).unwrap_or(0);

    if let Some(candidate) = vector(context, &prefix, reset, "reset", "reset vector") {
        out.push(candidate);
    }

    for addr in RST_VECTORS {
        if addr == reset {
            continue;
        }
        if let Some(candidate) = vector(
            context,
            &prefix,
            addr,
            &format!("rst_{addr:02x}"),
            "RST vector",
        ) {
            out.push(candidate);
        }
    }

    if let Some(candidate) = vector(context, &prefix, NMI_VECTOR, "nmi", "NMI vector") {
        out.push(candidate);
    }

    if let Some(irq) = context
        .profile
        .cpu(context.cpu)
        .and_then(|cpu| cpu.irq_vector)
    {
        let irq = u16::try_from(irq).unwrap_or(0);
        if irq != reset && !RST_VECTORS.contains(&irq) {
            if let Some(candidate) = vector(context, &prefix, irq, "irq", "IRQ vector") {
                out.push(candidate);
            }
        }
    }

    out
}

fn vector(
    context: &NamingContext<'_>,
    prefix: &str,
    addr: u16,
    stem: &str,
    label: &str,
) -> Option<Candidate> {
    let function = context.program.functions.get(&addr)?;
    let at = rom_address(context, addr)?;
    Some(Candidate {
        at,
        kind: SymbolKind::Function,
        name: join_name(prefix, stem),
        confidence: Confidence::new(1.0),
        state: SymbolState::Validated,
        evidence: vec![Evidence::Inference {
            rule: "vector".to_owned(),
            detail: format!(
                "{label} at 0x{addr:04X} is a discovered function entry ({}, {})",
                blocks(function),
                instructions(function)
            ),
        }],
        summary: Some(format!(
            "{label} (0x{addr:04X}), {} block(s), {} instruction(s)",
            function.blocks.len(),
            instruction_count(function)
        )),
        ty: None,
        rule: "vector",
    })
}

fn blocks(function: &Function) -> String {
    format!("{} block(s)", function.blocks.len())
}

fn instructions(function: &Function) -> String {
    format!("{} instruction(s)", instruction_count(function))
}

fn instruction_count(function: &Function) -> usize {
    function
        .blocks
        .iter()
        .map(|block| block.instructions.len())
        .sum()
}

/// Address of a function entry, when the program discovered one.
#[must_use]
pub fn function_entry(context: &NamingContext<'_>, addr: u16) -> Option<Address> {
    context.program.functions.get(&addr)?;
    rom_address(context, addr)
}

#[cfg(test)]
mod tests {
    use super::*;
    use bb_analysis::Program;
    use bb_model::{Cpu, MachineProfile, SymbolBatch};

    #[test]
    fn rst_names_follow_the_vector_address() {
        assert_eq!(RST_VECTORS, [0x08, 0x10, 0x18, 0x20, 0x28, 0x30, 0x38]);
    }

    fn empty_profile() -> MachineProfile {
        MachineProfile {
            schema_version: 1,
            id: "test".to_owned(),
            description: String::new(),
            year: 2026,
            manufacturer: String::new(),
            mame_version: String::new(),
            source_file: String::new(),
            source_sha256: String::new(),
            cpus: Vec::new(),
            roms: Vec::new(),
            banks: Vec::new(),
            shared: Vec::new(),
            dips: Vec::new(),
            notes: Vec::new(),
        }
    }

    #[test]
    fn no_function_means_no_vector() {
        let profile = empty_profile();
        let program = Program::default();
        let baseline = SymbolBatch::new(Vec::new());
        let context = NamingContext {
            profile: &profile,
            program: &program,
            cpu: Cpu::Master,
            bank: 0,
            baseline: &baseline,
        };
        assert_eq!(propose(&context), Vec::new());
    }
}
