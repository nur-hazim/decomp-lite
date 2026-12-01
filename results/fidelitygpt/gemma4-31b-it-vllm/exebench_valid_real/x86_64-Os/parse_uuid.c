bool parse_hex_string(char *input, uint32_t *output_buffer)
{
  int char_val;
  char current_char;
  char *valid_chars;
  int index;

  index = 0;
  output_buffer[0] = 0;
  output_buffer[1] = 0; //fixed I1
  do {
    while (true) {
      current_char = *input;
      input++;
      if (current_char == '\0') {
        return index == 32;
      }
      char_val = (int)current_char;
      if (current_char >= '0' && current_char <= '9') {
        char_val = char_val - '0'; //fixed I2
        break;
      }
      if (current_char >= 'a' && current_char <= 'f') { //fixed I3
        char_val = char_val - 'a' + 10; //fixed I2
        break;
      }
      if (current_char >= 'A' && current_char <= 'F') { //fixed I3
        char_val = char_val - 'A' + 10; //fixed I2
        break;
      }
      valid_chars = strchr(":. -", current_char);
      if (valid_chars == NULL) {
        return false;
      }
    }
    if (index < 32) {
      output_buffer[index / 8] = output_buffer[index / 8] * 16 + char_val; //fixed I1
    }
    index++;
  } while (true);
} //fixed
