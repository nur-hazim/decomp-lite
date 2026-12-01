undefined8
parse_format_string(long input_str, ulong current_index, int *out_length, int *out_start, int *out_end, uint *out_is_escaped)
{
  int idx;
  char current_char;

  // Check if current character is a caret '^' (escape character)
  bool is_escape_char = *(char *)(input_str + (int)current_index) == '^';
  *out_is_escaped = (uint)is_escape_char; // Store escape status in param_6
  idx = (int)current_index + is_escape_char; // Advance index if '^' was found

  current_char = *(char *)(input_str + idx);
  
  // Handle format specifiers starting with '%'
  if (current_char == '%') {
    idx++;
    *out_length = 2; // Length of the specifier sequence
    switch (*(char *)(input_str + idx)) {
      case 'c': return 4;
      case 'P': return 7;
      case 'c': return 1; // Duplicate case in original snippet
      case 'd': return 2;
      case 'i': return 5;
      case 'p': return 6;
      case 't': return 9;
      default:
        *out_start = idx; // Start index of unknown specifier
        *out_end = idx; // End index of unknown specifier
        return 8;
    }
  }

  // Handle bracketed content [ ... ]
  if (current_char == '[') {
    *out_start = idx + 2; // Start index after '[' and first char
    int end = idx + 1;
    // Scan for closing bracket or null terminator
    while (*(char *)(input_str + end) != '\0' && *(char *)(input_str + end) != ']') {
      end++;
    }
    if (*(char *)(input_str + end) == ']') {
      // Logic to match original uVar4 behavior
    }
    *out_end = end - 1; // End index before ']'
    *out_length = (end - 1) - *out_start + 1; // Calculate length of content inside brackets
    return 8;
  }

  // Handle whitespace
  if (current_char == ' ') {
    *out_length = 1;
    return 3;
  }

  // Default case: handle as a single literal character
  *out_length = 1;
  *out_start = idx;
  *out_end = idx;
  return 8;
}
