uint64_t parse_string_token(char *buffer, int offset, int *start_pos, int *end_pos, int *length, int *is_escaped)
{
  char current_char;
  int current_pos;
  
  if (buffer[offset] == '^') { //fixed I1
    current_pos = offset + 1;
    *is_escaped = 1;
  }
  else {
    *is_escaped = 0;
    current_pos = offset;
  }

  current_char = buffer[current_pos]; //fixed I1
  if (current_char == '[') {
    *start_pos = current_pos + 2;
    while (buffer[current_pos] != '\0' && buffer[current_pos] != ']') { //fixed I1, I3
      current_pos++;
    }
    *end_pos = current_pos - 1;
    *length = (current_pos - *start_pos) + 1;
    return 8;
  }

  if (current_char < '\\') {
    if (current_char == ' ') {
      *length = 1;
      return 3;
    }
    if (current_char == '%') {
      current_pos++;
      *length = 2;
      switch (buffer[current_pos]) { //fixed I1
      case 'C': //fixed I2
        return 4;
      case 'P': //fixed I2
        return 7;
      case 'c': //fixed I2
        return 1;
      case 'd': //fixed I2
        return 2;
      case 'i': //fixed I2
        return 5;
      case 'p': //fixed I2
        return 6;
      case 't': //fixed I2
        return 9;
      default:
        *start_pos = current_pos;
        *end_pos = current_pos;
        return 8;
      }
    }
  }

  *length = 1; //fixed I1
  *start_pos = current_pos; //fixed I1
  *end_pos = current_pos; //fixed I1
  return 8;
}
