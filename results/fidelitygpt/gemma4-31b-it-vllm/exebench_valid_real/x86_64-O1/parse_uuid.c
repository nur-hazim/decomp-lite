bool parse_hex_string(char *input_str, unsigned int *output_buffer)
{
  char current_char;
  int digit_value;
  int char_count;
  int index;
  
  output_buffer[0] = 0; //fixed
  output_buffer[1] = 0; //fixed
  output_buffer[2] = 0; //fixed
  output_buffer[3] = 0; //fixed
  
  current_char = *input_str;
  if (current_char == '\0') {
    char_count = 0;
  }
  else {
    char_count = 0;
    do {
      input_str++;
      if ((unsigned char)(current_char - '0') < 10) {
        digit_value = current_char - '0';
        if (char_count < 32) {
          index = char_count;
          output_buffer[index >> 3] = (output_buffer[index >> 3] << 4) | (digit_value & 0xF); //fixed
        }
        char_count++;
      }
      else {
        if ((unsigned char)(current_char - 'A') < 6) { //fixed
          digit_value = current_char - 'A' + 10;
          if (char_count < 32) {
            index = char_count;
            output_buffer[index >> 3] = (output_buffer[index >> 3] << 4) | (digit_value & 0xF); //fixed
          }
          char_count++;
        }
        else if ((unsigned char)(current_char - 'a') < 6) { //fixed
          digit_value = current_char - 'a' + 10;
          if (char_count < 32) {
            index = char_count;
            output_buffer[index >> 3] = (output_buffer[index >> 3] << 4) | (digit_value & 0xF); //fixed
          }
          char_count++;
        }
        else {
          if (strchr(":. -", current_char) == NULL) {
            return false;
          }
        }
      }
      current_char = *input_str;
    } while (current_char != '\0');
  }
  return char_count == 32;
} //fixed
