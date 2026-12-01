bool parse_hex_string(const char *input, int start_offset, int *out_value, int *out_length)
{
  char current_char;
  int current_offset;
  int value = 0;
  int length = 0;

  *out_value = 0;
  current_offset = start_offset;

  do {
    current_char = input[current_offset]; //fixed I1
    if (current_char >= '0' && current_char <= '9') { //fixed I2
      value = (value << 4) + (current_char - '0'); //fixed I1, I2, I4
    }
    else if (current_char >= 'a' && current_char <= 'f') { //fixed I2
      value = (value << 4) + (current_char - 'a' + 10); //fixed I1, I2, I4
    }
    else if (current_char >= 'A' && current_char <= 'F') { //fixed I2
      value = (value << 4) + (current_char - 'A' + 10); //fixed I1, I2, I4
    }
    else {
      *out_length = current_offset - start_offset;
      if (current_offset <= start_offset + 7) {
        return current_offset > start_offset; //fixed I3
      }
      break;
    }
    current_offset++;
  } while (current_offset <= start_offset + 7);

  *out_value = value;
  *out_length = 8;
  return current_offset > start_offset; //fixed I3
} //fixed
