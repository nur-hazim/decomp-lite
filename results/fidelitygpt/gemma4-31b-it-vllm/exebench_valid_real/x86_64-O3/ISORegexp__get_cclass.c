undefined8
FUN_00101100(char *buffer, int offset, int *result_len, uint *start_pos, uint *end_pos, uint *is_caret)
{
  char current_char;
  int current_offset;
  
  current_offset = offset;
  current_char = buffer[current_offset];
  
  if (current_char == '^') {
    current_offset = offset + 1;
    *is_caret = 1;
    current_char = buffer[current_offset];
  }
  else {
    *is_caret = 0;
  }

  if (current_char == '%') {
    current_offset = current_offset + 1;
    *result_len = 2;
    switch(buffer[current_offset]) { //fixed I1, I2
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
    }
  }
  else {
    if (current_char == '[') {
      *start_pos = current_offset + 2;
      if (buffer[current_offset] == '\0' || buffer[current_offset] == ']') {
        current_offset = current_offset - 1;
      }
      else {
        current_offset++; //fixed I1, I4
        do {
          current_char = buffer[current_offset];
          current_offset++; //fixed I4
          if (current_char == '\0') break;
        } while (current_char != ']');
      }
      *end_pos = current_offset; //fixed I4
      *result_len = (current_offset - *start_pos) + 1; //fixed I4
      return 8;
    }
    if (current_char == ' ') {
      *result_len = 1;
      return 3;
    }
    *result_len = 1;
  }
  *start_pos = current_offset; //fixed I4
  *end_pos = current_offset; //fixed I4
  return 8;
} //fixed
