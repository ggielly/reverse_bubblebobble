//! Typed access to the JSON object an MCP client sends as tool arguments.
//!
//! Every accessor reports the exact field name so a bad call fails with a
//! message like `missing field cpu` rather than a generic deserialization error.

use anyhow::{Result, anyhow, bail};
use serde_json::{Map, Value};

/// Read-only view over one tool call's arguments.
#[derive(Debug, Clone)]
pub struct Args {
    fields: Map<String, Value>,
}

impl Args {
    /// Wrap the optional `arguments` object of a `tools/call` request.
    #[must_use]
    pub fn new(arguments: Option<Map<String, Value>>) -> Self {
        Self {
            fields: arguments.unwrap_or_default(),
        }
    }

    /// Wrap a whole JSON value that must be an object.
    pub fn from_value(value: Value) -> Result<Self> {
        match value {
            Value::Object(fields) => Ok(Self { fields }),
            Value::Null => Ok(Self::new(None)),
            other => Err(anyhow!(
                "tool arguments must be a JSON object, got {}",
                kind_of(&other)
            )),
        }
    }

    /// Raw value of `key`.
    #[must_use]
    pub fn get(&self, key: &str) -> Option<&Value> {
        self.fields.get(key)
    }

    /// True when the key is present and not `null`.
    #[must_use]
    pub fn has(&self, key: &str) -> bool {
        self.fields.get(key).is_some_and(|value| !value.is_null())
    }

    /// Required string field.
    pub fn required_str(&self, key: &str) -> Result<&str> {
        let value = self
            .fields
            .get(key)
            .ok_or_else(|| anyhow!("missing field `{key}`"))?;
        value
            .as_str()
            .ok_or_else(|| anyhow!("field `{key}` must be a string, got {}", kind_of(value)))
    }

    /// Optional string field; an empty string counts as absent.
    pub fn optional_str(&self, key: &str) -> Result<Option<&str>> {
        match self.fields.get(key) {
            None | Some(Value::Null) => Ok(None),
            Some(Value::String(text)) if text.is_empty() => Ok(None),
            Some(Value::String(text)) => Ok(Some(text)),
            Some(other) => Err(anyhow!(
                "field `{key}` must be a string, got {}",
                kind_of(other)
            )),
        }
    }

    /// Required unsigned integer, accepted as a number or a string (`"0x8000"`).
    pub fn required_u64(&self, key: &str) -> Result<u64> {
        let value = self
            .fields
            .get(key)
            .ok_or_else(|| anyhow!("missing field `{key}`"))?;
        number(value, key)?.ok_or_else(|| anyhow!("field `{key}` must be an integer"))
    }

    /// Required address-like integer fitting in `u16`.
    pub fn required_u16(&self, key: &str) -> Result<u16> {
        let value = self.required_u64(key)?;
        u16::try_from(value).map_err(|_| anyhow!("field `{key}` is above 0xFFFF ({value})"))
    }

    /// Optional unsigned integer.
    pub fn optional_u64(&self, key: &str) -> Result<Option<u64>> {
        match self.fields.get(key) {
            None | Some(Value::Null) => Ok(None),
            Some(value) => number(value, key),
        }
    }

    /// Optional integer with a default.
    pub fn u64_or(&self, key: &str, default: u64) -> Result<u64> {
        Ok(self.optional_u64(key)?.unwrap_or(default))
    }

    /// Optional `u8`, clamped to the byte range.
    pub fn u8_or(&self, key: &str, default: u8) -> Result<u8> {
        let Some(value) = self.optional_u64(key)? else {
            return Ok(default);
        };
        u8::try_from(value).map_err(|_| anyhow!("field `{key}` must fit in a byte (0..=255)"))
    }

    /// Optional `usize` with a default.
    pub fn usize_or(&self, key: &str, default: usize) -> Result<usize> {
        let Some(value) = self.optional_u64(key)? else {
            return Ok(default);
        };
        usize::try_from(value).map_err(|_| anyhow!("field `{key}` is too large"))
    }

    /// Optional boolean with a default.
    pub fn bool_or(&self, key: &str, default: bool) -> Result<bool> {
        match self.fields.get(key) {
            None | Some(Value::Null) => Ok(default),
            Some(Value::Bool(value)) => Ok(*value),
            Some(other) => Err(anyhow!(
                "field `{key}` must be a boolean, got {}",
                kind_of(other)
            )),
        }
    }
}

fn number(value: &Value, key: &str) -> Result<Option<u64>> {
    if let Some(number) = value.as_u64() {
        return Ok(Some(number));
    }
    if let Some(text) = value.as_str() {
        let text = text.trim();
        let parsed = if let Some(hex) = text.strip_prefix("0x").or_else(|| text.strip_prefix("0X"))
        {
            u64::from_str_radix(hex, 16)
        } else {
            text.parse::<u64>()
        };
        return parsed
            .map(Some)
            .map_err(|_| anyhow!("field `{key}` is not a valid integer: {text:?}"));
    }
    if value.is_null() {
        return Ok(None);
    }
    bail!("field `{key}` must be an integer, got {}", kind_of(value))
}

fn kind_of(value: &Value) -> &'static str {
    match value {
        Value::Null => "null",
        Value::Bool(_) => "a boolean",
        Value::Number(_) => "a number",
        Value::String(_) => "a string",
        Value::Array(_) => "an array",
        Value::Object(_) => "an object",
    }
}
