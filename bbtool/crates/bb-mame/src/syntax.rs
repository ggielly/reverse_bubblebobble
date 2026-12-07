//! Small, line-oriented C++ helpers used by the driver parser.
//!
//! This is not a C++ parser. It understands exactly what MAME drivers use in
//! their device declarations, ROM blocks and address maps:
//!
//! - comments are removed while preserving line numbers (strings respected);
//! - statements are joined while parentheses are open;
//! - function bodies are delimited by brace matching;
//! - argument lists are split on top-level commas;
//! - number literals (`0x1f`, `24'000'000`, `12_000`) are decoded.
//!
//! Anything else (templates, macros with unusual syntax, preprocessor
//! conditionals) is reported upstream as a note or an error, never guessed.

/// One physical line with comments blanked out.
#[derive(Debug, Clone)]
pub(crate) struct CodeLine {
    /// 1-based line number in the original file.
    pub number: u32,
    /// Source text with `//` and `/* */` comments replaced by spaces.
    pub code: String,
}

/// Strip comments from a whole source while keeping the line structure.
pub(crate) fn code_lines(source: &str) -> Vec<CodeLine> {
    let mut out = Vec::new();
    let mut in_block = false;
    let mut in_string: Option<char> = None;
    let mut escaped = false;

    for (index, raw) in source.lines().enumerate() {
        let mut code = String::with_capacity(raw.len());
        let mut chars = raw.chars().peekable();
        while let Some(ch) = chars.next() {
            if in_block {
                if ch == '*' && chars.peek() == Some(&'/') {
                    chars.next();
                    in_block = false;
                    code.push_str("  ");
                } else {
                    code.push(' ');
                }
                continue;
            }
            if let Some(quote) = in_string {
                code.push(ch);
                if escaped {
                    escaped = false;
                } else if ch == '\\' {
                    escaped = true;
                } else if ch == quote {
                    in_string = None;
                }
                continue;
            }
            match ch {
                '"' | '\'' => {
                    in_string = Some(ch);
                    code.push(ch);
                }
                '/' if chars.peek() == Some(&'/') => {
                    // Rest of the line is a comment.
                    break;
                }
                '/' if chars.peek() == Some(&'*') => {
                    chars.next();
                    in_block = true;
                    code.push_str("  ");
                }
                _ => code.push(ch),
            }
        }
        out.push(CodeLine {
            number: u32::try_from(index + 1).unwrap_or(u32::MAX),
            code,
        });
    }
    out
}

/// Net parenthesis balance of `text`, ignoring quoted strings.
pub(crate) fn paren_delta(text: &str) -> i32 {
    let mut delta = 0i32;
    let mut in_string: Option<char> = None;
    let mut escaped = false;
    for ch in text.chars() {
        if let Some(quote) = in_string {
            if escaped {
                escaped = false;
            } else if ch == '\\' {
                escaped = true;
            } else if ch == quote {
                in_string = None;
            }
            continue;
        }
        match ch {
            '"' | '\'' => in_string = Some(ch),
            '(' => delta += 1,
            ')' => delta -= 1,
            _ => {}
        }
    }
    delta
}

/// Join lines into logical statements: a statement continues while its
/// parentheses are unbalanced.
pub(crate) fn statements(lines: &[CodeLine], from: usize, to: usize) -> Vec<(u32, String)> {
    let mut out = Vec::new();
    let mut index = from;
    let end = to.min(lines.len());
    while index < end {
        let line = &lines[index];
        if line.code.trim().is_empty() {
            index += 1;
            continue;
        }
        let number = line.number;
        let mut text = line.code.trim().to_owned();
        let mut depth = paren_delta(&text);
        while depth > 0 && index + 1 < end {
            index += 1;
            let next = lines[index].code.trim();
            if !next.is_empty() {
                text.push(' ');
                text.push_str(next);
                depth += paren_delta(next);
            }
        }
        out.push((number, text));
        index += 1;
    }
    out
}

/// Split a call's argument list on top-level commas.
pub(crate) fn split_args(args: &str) -> Vec<&str> {
    let mut out = Vec::new();
    let mut depth = 0i32;
    let mut start = 0usize;
    let mut in_string: Option<char> = None;
    let mut escaped = false;
    for (index, ch) in args.char_indices() {
        if let Some(quote) = in_string {
            if escaped {
                escaped = false;
            } else if ch == '\\' {
                escaped = true;
            } else if ch == quote {
                in_string = None;
            }
            continue;
        }
        match ch {
            '"' | '\'' => in_string = Some(ch),
            '(' | '[' | '{' => depth += 1,
            ')' | ']' | '}' => depth -= 1,
            ',' if depth == 0 => {
                out.push(args[start..index].trim());
                start = index + 1;
            }
            _ => {}
        }
    }
    let tail = args[start..].trim();
    if !tail.is_empty() || !out.is_empty() {
        out.push(tail);
    }
    out
}

/// Split `text` into (callee, argument string) when it is a plain call.
///
/// A trailing `;` is accepted.
pub(crate) fn call_parts(text: &str) -> Option<(&str, &str)> {
    let open = text.find('(')?;
    let name = text[..open].trim();
    if !is_identifier(name) {
        return None;
    }
    let close = matching_paren(text, open)?;
    if !text[close + 1..]
        .trim()
        .trim_end_matches(';')
        .trim()
        .is_empty()
    {
        return None;
    }
    Some((name, &text[open + 1..close]))
}

/// Index of the `)` matching the `(` at `open`, respecting strings.
pub(crate) fn matching_paren(text: &str, open: usize) -> Option<usize> {
    let mut depth = 0i32;
    let mut in_string: Option<char> = None;
    let mut escaped = false;
    for (offset, ch) in text[open..].char_indices() {
        let index = open + offset;
        if let Some(quote) = in_string {
            if escaped {
                escaped = false;
            } else if ch == '\\' {
                escaped = true;
            } else if ch == quote {
                in_string = None;
            }
            continue;
        }
        match ch {
            '"' | '\'' => in_string = Some(ch),
            '(' => depth += 1,
            ')' => {
                depth -= 1;
                if depth == 0 {
                    return Some(index);
                }
            }
            _ => {}
        }
    }
    None
}

/// Balance-only view of a function body: `(open_line_index, close_line_index)`.
///
/// `open_line` must be the index of the line containing the opening brace.
pub(crate) fn brace_span(lines: &[CodeLine], open_line: usize) -> Option<(usize, usize)> {
    let mut depth = 0i32;
    let mut seen = false;
    for (index, line) in lines.iter().enumerate().skip(open_line) {
        for ch in line.code.chars() {
            match ch {
                '{' => {
                    depth += 1;
                    seen = true;
                }
                '}' => {
                    depth -= 1;
                    if seen && depth == 0 {
                        return Some((open_line, index));
                    }
                }
                _ => {}
            }
        }
    }
    None
}

/// Whether `text` is a single C++ identifier.
pub(crate) fn is_identifier(text: &str) -> bool {
    let mut chars = text.chars();
    match chars.next() {
        Some(first) if first == '_' || first.is_ascii_alphabetic() => {}
        _ => return false,
    }
    chars.all(|ch| ch == '_' || ch.is_ascii_alphanumeric())
}

/// Decode a C integer literal: `0x1f`, `24'000'000`, `12_000`, `1986`.
pub(crate) fn parse_number(token: &str) -> Option<u32> {
    let token = token.trim();
    let cleaned: String = token
        .chars()
        .filter(|ch| *ch != '\'' && *ch != '_')
        .collect();
    if let Some(hex) = cleaned
        .strip_prefix("0x")
        .or_else(|| cleaned.strip_prefix("0X"))
    {
        u32::from_str_radix(hex, 16).ok()
    } else if let Some(bin) = cleaned
        .strip_prefix("0b")
        .or_else(|| cleaned.strip_prefix("0B"))
    {
        u32::from_str_radix(bin, 2).ok()
    } else if cleaned.starts_with('0')
        && cleaned.len() > 1
        && cleaned.chars().all(|c| c.is_ascii_digit())
    {
        u32::from_str_radix(&cleaned[1..], 8).ok()
    } else {
        cleaned.parse().ok()
    }
}

/// Decode a C string literal (`"..."`) including the usual backslash escapes.
pub(crate) fn unquote(token: &str) -> Option<String> {
    let token = token.trim();
    let inner = token.strip_prefix('"')?.strip_suffix('"')?;
    let mut out = String::with_capacity(inner.len());
    let mut chars = inner.chars();
    while let Some(ch) = chars.next() {
        if ch != '\\' {
            out.push(ch);
            continue;
        }
        match chars.next()? {
            'n' => out.push('\n'),
            't' => out.push('\t'),
            'r' => out.push('\r'),
            '\\' => out.push('\\'),
            '"' => out.push('"'),
            other => out.push(other),
        }
    }
    Some(out)
}

/// First string literal in `text`.
pub(crate) fn first_string(text: &str) -> Option<String> {
    // Avoid treating an escape sequence as a terminator.
    for (index, ch) in text.char_indices() {
        if ch != '"' {
            continue;
        }
        let mut escaped = false;
        for (offset, inner) in text[index + 1..].char_indices() {
            if escaped {
                escaped = false;
                continue;
            }
            match inner {
                '\\' => escaped = true,
                '"' => return unquote(&text[index..=index + 1 + offset]),
                _ => {}
            }
        }
        return None;
    }
    None
}

/// Last path component of a `Class::method` reference.
pub(crate) fn last_component(text: &str) -> &str {
    text.rsplit("::").next().unwrap_or(text).trim()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn comments_and_strings() {
        let lines = code_lines("a(); // x\n/* b\nc */ d(\"//\");\n");
        assert_eq!(lines.len(), 3);
        assert_eq!(lines[0].code.trim(), "a();");
        assert_eq!(lines[2].code.trim(), "d(\"//\");");
        assert_eq!(lines[2].number, 3);
    }

    #[test]
    fn statements_join_open_parens() {
        let lines = code_lines("map(0x0, 0x1).rom();\nfoo(\n  1,\n  2);\n");
        let text = statements(&lines, 0, lines.len());
        assert_eq!(text.len(), 2);
        assert_eq!(text[0].0, 1);
        assert_eq!(text[1].0, 2);
        assert!(text[1].1.contains("1, 2"));
    }

    #[test]
    fn args_and_numbers() {
        assert_eq!(
            split_args(r#" "a", 0x10, CRC(00ff) SHA1(abcd) "#),
            vec![r#""a""#, "0x10", "CRC(00ff) SHA1(abcd)"]
        );
        assert_eq!(parse_number("0x8000"), Some(0x8000));
        assert_eq!(parse_number("24'000'000"), Some(24_000_000));
        assert_eq!(parse_number("1986"), Some(1986));
        assert_eq!(first_string(r#"FUNC(x::y), "dev""#).as_deref(), Some("dev"));
        assert_eq!(first_string(r#""dev", FUNC(x::y)"#).as_deref(), Some("dev"));
    }

    #[test]
    fn brace_matching() {
        let lines = code_lines("void f()\n{\n  if (x) { y(); }\n}\n");
        assert_eq!(brace_span(&lines, 1), Some((1, 3)));
    }
}
