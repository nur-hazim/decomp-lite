undefined8
parse_input_sequence(long input_string, int current_index, int *out_length, int *out_start_pos, int *out_end_pos, undefined4 *out_is_escaped)
{
  int offset;

  // Check if the current character is a caret '^' to set a flag
  if (*(char *)(input_string + current_index) == '^') {
    offset = current_index + 1;
    *out_is_escaped = 1; // Flag set to true
  } else {
    offset = current_index;
    *out_is_escaped = 0; // Flag set to false
  }

  char current_char = *(char *)(input_string + offset);
  
  // Handle bracketed content: [content]
  if (current_char == '[') {
    *out_start_pos = offset + 2; // Start index of content inside brackets
    while (*(char *)(input_string + offset) != '\0' && *(char *)(input_string + offset) != ']') {
      offset++;
    }
    *out_end_pos = offset - 1; // End index of content
    *out_length = (offset - *out_start_pos) + 1; // Calculate length of content
    return 8;
  }

  // Handle characters with ASCII value less than '\' (92)
  if (current_char < '\\') {
    // Handle space character
    if (current_char == ' ') {
      *out_length = 1;
      return 3;
    }
    // Handle percentage-encoded or special format sequences (%X)
    if (current_char == '%') {
      offset++;
      *out_length = 2;
      // Determine return code based on the character following '%'
      switch (*(undefined1 *)(input_string + offset)) {
        case 0x43: return 4; // 'C'
        case 0x50: return 7; // 'P'
        case 99:   return 1; // 'c'
        case 100:  return 2; // 'd'
        case 0x69: return 5; // 'i'
        case 0x70: return 6; // 'p'
        case 0x74: return 9; // 't'
        default:
          // Unknown sequence: mark position and return 8
          *out_start_pos = offset;
          *out_end_pos = offset;
          return 8;
      }
    }
  }

  // Default case: treat as a single character
  *out_length = 1;
  *out_start_pos = offset;
  *out_end_pos = offset;
  return 8;
}
