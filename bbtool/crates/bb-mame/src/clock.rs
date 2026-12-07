//! Evaluation of the simple integer expressions MAME uses for clocks.
//!
//! Supported: decimal/hex literals (with `'` or `_` separators), identifiers
//! defined with `#define`, `+ - * /`, parentheses, `XTAL(...)`, and the
//! `<n>_MHz_XTAL` / `<n>_kHz_XTAL` / `<n>_Hz_XTAL` macros. Results must be
//! non-negative, so the evaluator works in `f64` internally and rounds at the
//! end (MAME clocks are integers in practice).
//!
//! Not supported: `>>`, `<<`, `%`, function-like macros other than `XTAL`,
//! conditional compilation and `attotime` arithmetic. Callers get an explicit
//! error and turn it into a profile note.

use std::collections::BTreeMap;

/// Evaluate a clock expression without `#define` substitution.
pub fn evaluate(expr: &str) -> crate::Result<u64> {
    evaluate_with_defines(expr, &BTreeMap::new())
}

/// Evaluate a clock expression, substituting `#define NAME value` entries.
#[allow(clippy::cast_possible_truncation, clippy::cast_sign_loss)]
pub fn evaluate_with_defines(expr: &str, defines: &BTreeMap<String, String>) -> crate::Result<u64> {
    let tokens = tokenize(expr)?;
    let mut parser = Parser {
        tokens: &tokens,
        position: 0,
        defines,
        depth: 0,
    };
    let value = parser.expression()?;
    if parser.position != tokens.len() {
        return Err(crate::Error::Unsupported(format!(
            "clock expression {expr:?}: trailing tokens"
        )));
    }
    if !value.is_finite() || value < 0.0 || value > 1.0e19 {
        return Err(crate::Error::Unsupported(format!(
            "clock expression {expr:?} is not a positive duration"
        )));
    }
    Ok(value.round() as u64)
}

#[derive(Debug, Clone, PartialEq)]
enum Token {
    Number(f64),
    Ident(String),
    Plus,
    Minus,
    Star,
    Slash,
}

#[allow(clippy::too_many_lines)]
fn tokenize(expr: &str) -> crate::Result<Vec<Token>> {
    let mut tokens = Vec::new();
    let bytes = expr.as_bytes();
    let mut index = 0usize;
    while index < bytes.len() {
        let ch = bytes[index] as char;
        match ch {
            ch if ch.is_whitespace() => index += 1,
            '(' => {
                tokens.push(Token::Ident("(".to_owned()));
                index += 1;
            }
            ')' => {
                tokens.push(Token::Ident(")".to_owned()));
                index += 1;
            }
            '+' => {
                tokens.push(Token::Plus);
                index += 1;
            }
            '-' => {
                tokens.push(Token::Minus);
                index += 1;
            }
            '*' => {
                tokens.push(Token::Star);
                index += 1;
            }
            '/' => {
                tokens.push(Token::Slash);
                index += 1;
            }
            ch if ch.is_ascii_digit() || ch == '.' => {
                let radix_prefixed = ch == '0'
                    && index + 1 < bytes.len()
                    && matches!(bytes[index + 1] as char, 'x' | 'X' | 'b' | 'B');
                let value: f64 = if radix_prefixed {
                    let radix = if matches!(bytes[index + 1] as char, 'x' | 'X') {
                        16
                    } else {
                        2
                    };
                    index += 2;
                    let digits_start = index;
                    while index < bytes.len() {
                        let c = bytes[index] as char;
                        if c.is_ascii_alphanumeric() || c == '_' || c == '\'' {
                            index += 1;
                        } else {
                            break;
                        }
                    }
                    let digits: String = expr[digits_start..index]
                        .chars()
                        .filter(|c| *c != '\'' && *c != '_')
                        .collect();
                    let Ok(parsed) = u64::from_str_radix(&digits, radix) else {
                        return Err(crate::Error::Unsupported(format!(
                            "clock expression {expr:?}: bad radix-{radix} number {digits:?}"
                        )));
                    };
                    parsed as f64
                } else {
                    let start = index;
                    while index < bytes.len() {
                        let c = bytes[index] as char;
                        if c.is_ascii_digit() || c == '.' || c == '\'' {
                            index += 1;
                        } else {
                            break;
                        }
                    }
                    let text: String = expr[start..index].chars().filter(|c| *c != '\'').collect();
                    let mut value: f64 = text.parse().map_err(|_| {
                        crate::Error::Unsupported(format!(
                            "clock expression {expr:?}: bad number {text:?}"
                        ))
                    })?;
                    // `24_MHz` / `3.579545_MHz_XTAL`: a unit suffix glued to the number.
                    if index < bytes.len() && bytes[index] as char == '_' {
                        let unit_start = index + 1;
                        let mut unit_end = unit_start;
                        while unit_end < bytes.len() {
                            let c = bytes[unit_end] as char;
                            if c.is_ascii_alphanumeric() || c == '_' {
                                unit_end += 1;
                            } else {
                                break;
                            }
                        }
                        let unit = &expr[unit_start..unit_end];
                        value = scale_unit(value, unit).ok_or_else(|| {
                            crate::Error::Unsupported(format!(
                                "clock expression {expr:?}: unknown unit suffix {unit:?}"
                            ))
                        })?;
                        index = unit_end;
                    }
                    value
                };
                tokens.push(Token::Number(value));
            }
            ch if ch.is_ascii_alphabetic() || ch == '_' => {
                let start = index;
                while index < bytes.len() {
                    let c = bytes[index] as char;
                    if c.is_ascii_alphanumeric() || c == '_' {
                        index += 1;
                    } else {
                        break;
                    }
                }
                tokens.push(Token::Ident(expr[start..index].to_owned()));
            }
            other => {
                return Err(crate::Error::Unsupported(format!(
                    "clock expression {expr:?}: unexpected character {other:?}"
                )));
            }
        }
    }
    if tokens.is_empty() {
        return Err(crate::Error::Unsupported(
            "empty clock expression".to_owned(),
        ));
    }
    Ok(tokens)
}

fn scale_unit(value: f64, unit: &str) -> Option<f64> {
    let hertz = if unit == "MHz_XTAL" || unit == "MHz" {
        1_000_000.0
    } else if unit == "kHz_XTAL" || unit == "kHz" {
        1_000.0
    } else if unit == "Hz_XTAL" || unit == "Hz" {
        1.0
    } else {
        return None;
    };
    Some(value * hertz)
}

struct Parser<'a> {
    tokens: &'a [Token],
    position: usize,
    defines: &'a BTreeMap<String, String>,
    depth: usize,
}

impl Parser<'_> {
    fn expression(&mut self) -> crate::Result<f64> {
        let mut value = self.term()?;
        loop {
            match self.peek() {
                Some(Token::Plus) => {
                    self.position += 1;
                    value += self.term()?;
                }
                Some(Token::Minus) => {
                    self.position += 1;
                    value -= self.term()?;
                }
                _ => return Ok(value),
            }
        }
    }

    fn term(&mut self) -> crate::Result<f64> {
        let mut value = self.factor()?;
        loop {
            match self.peek() {
                Some(Token::Star) => {
                    self.position += 1;
                    value *= self.factor()?;
                }
                Some(Token::Slash) => {
                    self.position += 1;
                    let divisor = self.factor()?;
                    if divisor == 0.0 {
                        return Err(crate::Error::Unsupported(
                            "clock expression divides by zero".to_owned(),
                        ));
                    }
                    value /= divisor;
                }
                _ => return Ok(value),
            }
        }
    }

    fn factor(&mut self) -> crate::Result<f64> {
        match self.next().cloned() {
            Some(Token::Number(value)) => Ok(value),
            Some(Token::Minus) => Ok(-self.factor()?),
            Some(Token::Ident(name)) if name == "(" => {
                let value = self.expression()?;
                match self.next() {
                    Some(Token::Ident(close)) if close == ")" => Ok(value),
                    _ => Err(crate::Error::Unsupported(
                        "clock expression: missing closing parenthesis".to_owned(),
                    )),
                }
            }
            Some(Token::Ident(name)) => self.identifier(&name),
            other => Err(crate::Error::Unsupported(format!(
                "clock expression: unexpected token {other:?}"
            ))),
        }
    }

    fn identifier(&mut self, name: &str) -> crate::Result<f64> {
        if name == "XTAL" {
            match self.next() {
                Some(Token::Ident(open)) if open == "(" => {}
                other => {
                    return Err(crate::Error::Unsupported(format!(
                        "clock expression: XTAL without argument ({other:?})"
                    )));
                }
            }
            let value = self.expression()?;
            match self.next() {
                Some(Token::Ident(close)) if close == ")" => return Ok(value),
                _ => {
                    return Err(crate::Error::Unsupported(
                        "clock expression: XTAL missing closing parenthesis".to_owned(),
                    ));
                }
            }
        }
        if let Some(definition) = self.defines.get(name) {
            if self.depth > 8 {
                return Err(crate::Error::Unsupported(format!(
                    "clock expression: #define {name} recurses"
                )));
            }
            let tokens = tokenize(definition)?;
            let mut nested = Parser {
                tokens: &tokens,
                position: 0,
                defines: self.defines,
                depth: self.depth + 1,
            };
            let value = nested.expression()?;
            if nested.position != tokens.len() {
                return Err(crate::Error::Unsupported(format!(
                    "clock expression: trailing tokens in #define {name}"
                )));
            }
            return Ok(value);
        }
        // MAME's own `<freq>_MHz_XTAL` style constant if it was not tokenized
        // as a number suffix (e.g. `MAIN_MHz_XTAL`).
        Err(crate::Error::Unsupported(format!(
            "clock expression: unknown symbol {name:?}"
        )))
    }

    fn peek(&self) -> Option<&Token> {
        self.tokens.get(self.position)
    }

    fn next(&mut self) -> Option<&Token> {
        let token = self.tokens.get(self.position);
        self.position += 1;
        token
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn xtal_and_division() {
        assert_eq!(evaluate("XTAL(24'000'000)").unwrap(), 24_000_000);
        assert_eq!(evaluate("XTAL(24'000'000)/4").unwrap(), 6_000_000);
        assert_eq!(evaluate("XTAL(24'000'000)/8").unwrap(), 3_000_000);
        assert_eq!(evaluate("XTAL(4'000'000)").unwrap(), 4_000_000);
    }

    #[test]
    fn precedence_and_parentheses() {
        assert_eq!(evaluate("2 + 3 * 4").unwrap(), 14);
        assert_eq!(evaluate("(2 + 3) * 4").unwrap(), 20);
        assert_eq!(evaluate("0x18 / (2 + 1)").unwrap(), 8);
    }

    #[test]
    fn unit_suffixes() {
        assert_eq!(evaluate("24_MHz").unwrap(), 24_000_000);
        assert_eq!(evaluate("3.579545_MHz_XTAL").unwrap(), 3_579_545);
        assert_eq!(evaluate("8000_kHz").unwrap(), 8_000_000);
    }

    #[test]
    fn define_substitution() {
        let mut defines = BTreeMap::new();
        defines.insert("MAIN_XTAL".to_owned(), "XTAL(24'000'000)".to_owned());
        defines.insert("SUB_XTAL".to_owned(), "MAIN_XTAL".to_owned());
        assert_eq!(
            evaluate_with_defines("MAIN_XTAL/4", &defines).unwrap(),
            6_000_000
        );
        assert_eq!(
            evaluate_with_defines("SUB_XTAL/8", &defines).unwrap(),
            3_000_000
        );
    }

    #[test]
    fn errors_are_explicit() {
        assert!(evaluate("").is_err());
        assert!(evaluate("MAIN_XTAL/4").is_err());
        assert!(evaluate("1/0").is_err());
        assert!(evaluate("XTAL(1000) >> 1").is_err());
    }
}
