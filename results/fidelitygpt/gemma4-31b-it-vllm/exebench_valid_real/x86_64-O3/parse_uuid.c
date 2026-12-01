bool parse_hex_string(char *input_str, unsigned char *output_buffer)
{
  char current_char;
  int digit_value;
  int index;
  char *found_char;
  
  memset(output_buffer, 0, 16); //fixed I1
  current_char = *input_str;
  if (current_char == '\0') {
    return false;
  }
  index = 0;
  do {
    input_str++;
    digit_value = (int)current_char;
    if ((unsigned char)(current_char - '0') < 10) {
      digit_value = digit_value - '0';
      if (index < 32) {
        output_buffer[index >> 1] = (output_buffer[index >> 1] << 4) | (unsigned char)digit_value; //fixed I1, I4
      }
      index++;
    }
    else {
      if ((unsigned char)(current_char + 0x9f) < 6) {
        digit_value = digit_value - 0x57; // 'A'-'F'
        if (index < 32) {
          output_buffer[index >> 1] = (output_buffer[index >> 1] << 4) | (unsigned char)digit_value; //fixed I3
        }
        index++;
      }
      else if ((unsigned char)(current_char + 0xbf) < 6) {
        digit_value = digit_value - 0x37; // 'a'-'f'
        if (index < 32) {
          output_buffer[index >> 1] = (output_buffer[index >> 1] << 4) | (unsigned char)digit_value; //fixed I3
        }
        index++;
      }
      else {
        found_char = strchr(":. -", current_char); //fixed I6
        if (found_char == NULL) {
          return false;
        }
      }
    }
    current_char = *input_str;
    if (current_char == '\0') {
      return index == 32;
    }
  } while(true);
} //fixed
