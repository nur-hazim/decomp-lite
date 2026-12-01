undefined8
parse_format_string(char *buffer, ulong offset, int *type, int *start_pos, int *end_pos, uint *is_escaped)

{
  char current_char;
  int current_pos;

  if (buffer[offset] == '^') {
    current_pos = (int)offset + 1;
    *is_escaped = 1;
  } else {
    current_pos = (int)offset;
    *is_escaped = 0;
  }

  current_char = buffer[current_pos];
  if (current_char == '%') {
    current_pos = current_pos + 1;
    *type = 2;
    switch (buffer[current_pos]) {
      case 'C': //fixed
        return 4;
      case 'P': //fixed
        return 7;
      case 'c': //fixed
        return 1;
      case 'd': //fixed
        return 2;
      case 'i': //fixed
        return 5;
      case 'p': //fixed
        return 6;
      case 't': //fixed
        return 9;
      default:
        *start_pos = current_pos;
        *end_pos = current_pos;
        return 8;
    }
  }

  if (current_char != '[') {
    if (current_char != ' ') {
      *type = 1;
      *start_pos = current_pos;
      *end_pos = current_pos;
      return 8;
    }
    *type = 1;
    return 3;
  }

  *start_pos = current_pos + 2;
  current_char = buffer[current_pos];
  if ((current_char != '\0') && (current_char != ']')) {
    current_pos = current_pos + 1;
    while (buffer[current_pos] != '\0' && buffer[current_pos] != ']') {
      current_pos = current_pos + 1;
    }
  }
  *end_pos = current_pos - 1;
  *type = (current_pos - *start_pos) + 1;
  return 8;
} //fixed
