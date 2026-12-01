uint64_t parse_format_string(char *buffer, int offset, int *length, int *start_pos, int *end_pos, uint *has_caret)
{
  char current_char;
  
  *has_caret = (buffer[offset] == '^'); //fixed I1
  if (*has_caret) {
    offset++;
  }

  current_char = buffer[offset]; //fixed I1
  if (current_char == '%') {
    offset++;
    *length = 2;
    current_char = buffer[offset]; //fixed I1
    
    if (current_char == 'd') {
      return 2; //fixed I4
    }
    if (current_char == 'P') {
      return 7;
    }
    if (current_char == 'c') {
      return 1;
    }
    if (current_char == 'C') {
      return 4; //fixed I4
    }
    if (current_char == 'i') {
      return 5; //fixed I4
    }
    if (current_char == 'p') {
      return 6;
    }
    if (current_char == 't') {
      return 9;
    }
    
    *start_pos = offset;
    *end_pos = offset;
    return 8;
  }

  if (current_char == '[') {
    *start_pos = offset + 2;
    int current_pos = offset; //fixed I4
    do {
      if (buffer[current_pos] == '\0') break; //fixed I1, I4
      current_pos++; //fixed I4
    } while (buffer[current_pos] != ']'); //fixed I1, I4
    
    *end_pos = current_pos - 1; //fixed I4
    *length = (current_pos - *start_pos) + 1; //fixed I4
  }
  else {
    if (current_char == ' ') {
      *length = 1;
      return 3;
    }
    *length = 1;
    *start_pos = offset;
    *end_pos = offset;
  }
  return 8;
} //fixed
