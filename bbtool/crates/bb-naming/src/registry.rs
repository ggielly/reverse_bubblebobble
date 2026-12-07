//! Bookkeeping shared by the rules: used names, named addresses, locked
//! baseline addresses and deterministic collision suffixes.

use std::collections::BTreeSet;

use bb_model::{Address, Cpu, Space, SymbolBatch, SymbolState};

/// Longest name accepted by the policy.
pub const MAX_NAME_LEN: usize = 63;

/// Tag set by `bb-ida` on names IDA generated automatically.
pub const AUTO_GENERATED_TAG: &str = "auto_generated";

/// Names and addresses already taken, per CPU.
#[derive(Debug, Clone, Default, PartialEq, Eq)]
pub struct NameRegistry {
    used: BTreeSet<(Cpu, String)>,
    named: BTreeSet<(Cpu, Space, u32)>,
    locked: BTreeSet<(Cpu, Space, u32)>,
}

impl NameRegistry {
    #[must_use]
    pub fn new() -> Self {
        Self::default()
    }

    /// Seed the registry from a baseline. Human baseline names always win and
    /// protect their address. Auto-generated IDA names (`sub_XXXX`, `loc_…`)
    /// are reserved so they are never duplicated, but they do not block a
    /// better rule-driven name.
    #[must_use]
    pub fn from_baseline(baseline: &SymbolBatch) -> Self {
        let mut registry = Self::new();
        for symbol in &baseline.symbols {
            registry.used.insert((symbol.at.cpu, symbol.name.clone()));
            if symbol.tags.iter().any(|tag| tag == AUTO_GENERATED_TAG) {
                continue;
            }
            registry.named.insert(key(symbol.at));
            if symbol.state == SymbolState::Locked {
                registry.locked.insert(key(symbol.at));
            }
        }
        registry
    }

    #[must_use]
    pub fn is_named(&self, at: Address) -> bool {
        self.named.contains(&key(at))
    }

    #[must_use]
    pub fn is_locked(&self, at: Address) -> bool {
        self.locked.contains(&key(at))
    }

    /// True when the name is already reserved on this CPU, by the baseline or
    /// by a previously accepted proposal.
    #[must_use]
    pub fn is_name_used(&self, cpu: Cpu, name: &str) -> bool {
        self.used.contains(&(cpu, name.to_owned()))
    }

    /// True when `at`, `at - 1` or `at + 1` already carries a name. Used by
    /// the data rule to avoid overlapping a hardware byte.
    #[must_use]
    pub fn is_near_named(&self, at: Address) -> bool {
        let key = key(at);
        [
            at.addr.saturating_sub(1),
            at.addr,
            at.addr.saturating_add(1),
        ]
        .iter()
        .any(|addr| self.named.contains(&(key.0, key.1, *addr)))
    }

    /// Reserve a name, appending `_2`, `_3`… on collision. Returns the final
    /// name and the collision index, if any.
    pub fn claim(&mut self, cpu: Cpu, base: &str) -> (String, Option<u32>) {
        if self.used.insert((cpu, base.to_owned())) {
            return (base.to_owned(), None);
        }
        let mut index = 2_u32;
        loop {
            let candidate = with_suffix(base, index);
            if self.used.insert((cpu, candidate.clone())) {
                return (candidate, Some(index));
            }
            index = index.saturating_add(1);
        }
    }

    /// Record an accepted symbol.
    pub fn reserve(&mut self, at: Address, name: &str) {
        self.used.insert((at.cpu, name.to_owned()));
        self.named.insert(key(at));
    }

    #[must_use]
    pub fn used_names(&self) -> usize {
        self.used.len()
    }
}

fn key(at: Address) -> (Cpu, Space, u32) {
    (at.cpu, at.space, at.addr)
}

fn with_suffix(base: &str, index: u32) -> String {
    let suffix = format!("_{index}");
    let (stem, maybe) = match base.strip_suffix("_maybe") {
        Some(stem) => (stem, "_maybe"),
        None => (base, ""),
    };
    let budget = MAX_NAME_LEN
        .saturating_sub(suffix.len())
        .saturating_sub(maybe.len());
    let trimmed: String = stem.chars().take(budget).collect();
    format!("{trimmed}{suffix}{maybe}")
}

#[cfg(test)]
mod tests {
    use super::*;

    fn symbol(at: Address, name: &str, tags: &[&str]) -> bb_model::Symbol {
        bb_model::Symbol {
            id: bb_model::SymbolId(1),
            at,
            kind: bb_model::SymbolKind::Function,
            name: name.to_owned(),
            signature: None,
            ty: None,
            summary: None,
            confidence: bb_model::Confidence::new(1.0),
            state: SymbolState::Locked,
            evidence: Vec::new(),
            aliases: Vec::new(),
            tags: tags.iter().map(|tag| (*tag).to_owned()).collect(),
        }
    }

    #[test]
    fn auto_generated_baseline_does_not_block_a_better_name() {
        let at = Address::new(Cpu::Master, Space::RomFixed, 0x0008).unwrap();
        let human_at = Address::new(Cpu::Master, Space::RomFixed, 0x0000).unwrap();
        let batch = SymbolBatch::new(vec![
            symbol(at, "sub_8", &[AUTO_GENERATED_TAG]),
            symbol(human_at, "boot_init", &["human"]),
        ]);
        let mut registry = NameRegistry::from_baseline(&batch);

        assert!(!registry.is_named(at));
        assert!(!registry.is_locked(at));
        assert!(registry.is_named(human_at));
        assert!(registry.is_locked(human_at));
        assert_eq!(registry.claim(Cpu::Master, "sub_8").1, Some(2));
    }

    #[test]
    fn is_name_used_tracks_claims_and_baseline() {
        let mut registry = NameRegistry::new();
        assert!(!registry.is_name_used(Cpu::Master, "m_delay"));
        registry.claim(Cpu::Master, "m_delay");
        assert!(registry.is_name_used(Cpu::Master, "m_delay"));
        assert!(!registry.is_name_used(Cpu::Slave, "m_delay"));

        let at = Address::new(Cpu::Master, Space::RomFixed, 0x0008).unwrap();
        let batch = SymbolBatch::new(vec![symbol(at, "sub_8", &[AUTO_GENERATED_TAG])]);
        let registry = NameRegistry::from_baseline(&batch);
        assert!(registry.is_name_used(Cpu::Master, "sub_8"));
    }

    #[test]
    fn claim_appends_deterministic_suffixes() {
        let mut registry = NameRegistry::new();
        assert_eq!(
            registry.claim(Cpu::Master, "m_memcpy"),
            ("m_memcpy".into(), None)
        );
        assert_eq!(
            registry.claim(Cpu::Master, "m_memcpy"),
            ("m_memcpy_2".into(), Some(2))
        );
        assert_eq!(
            registry.claim(Cpu::Master, "m_memcpy"),
            ("m_memcpy_3".into(), Some(3))
        );
        // A different CPU has its own namespace.
        assert_eq!(
            registry.claim(Cpu::Slave, "s_memcpy"),
            ("s_memcpy".into(), None)
        );
    }

    #[test]
    fn suffix_goes_before_the_maybe_marker() {
        let mut registry = NameRegistry::new();
        registry.claim(Cpu::Master, "m_out_e000_maybe");
        assert_eq!(
            registry.claim(Cpu::Master, "m_out_e000_maybe"),
            ("m_out_e000_2_maybe".into(), Some(2))
        );
    }

    #[test]
    fn baseline_locks_the_address_and_the_name() {
        use bb_model::{Symbol, SymbolId};

        let symbol = Symbol {
            id: SymbolId(1),
            at: Address::new(Cpu::Master, Space::Ram, 0xE60B).unwrap(),
            kind: bb_model::SymbolKind::Global,
            name: "m_levels_started".to_owned(),
            signature: None,
            ty: None,
            summary: None,
            confidence: bb_model::Confidence::new(0.9),
            state: SymbolState::Locked,
            evidence: Vec::new(),
            aliases: Vec::new(),
            tags: Vec::new(),
        };
        let batch = SymbolBatch::new(vec![symbol]);

        let mut registry = NameRegistry::from_baseline(&batch);
        let at = Address::new(Cpu::Master, Space::Ram, 0xE60B).unwrap();
        assert!(registry.is_locked(at));
        assert!(registry.is_named(at));
        assert!(registry.is_near_named(a_plus(at, 1)));
        let (name, index) = registry.claim(Cpu::Master, "m_levels_started");
        assert_eq!(name, "m_levels_started_2");
        assert_eq!(index, Some(2));
    }

    fn a_plus(at: Address, delta: u32) -> Address {
        Address::new(at.cpu, at.space, at.addr + delta).unwrap()
    }
}
