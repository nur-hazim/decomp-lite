bool parse_hex_string(char *input_str, unsigned char *output_buffer) //fixed
{
  char current_char;
  int digit_value;
  int index;
  
  memset(output_buffer, 0, 16); //fixed
  current_char = *input_str;
  if (current_char == '\0') {
    return false;
  }
  index = 0;
  do {
    input_str++;
    if ((unsigned char)(current_char - '0') < 10) {
      digit_value = current_char - '0'; //fixed
      if (index < 32) {
        output_buffer[index / 2] = (output_buffer[index / 2] << 4) | (unsigned char)digit_value; //fixed
      }
      index++;
    }
    else {
      if ((unsigned char)(current_char - 'A') < 6) {
        digit_value = current_char - 'A' + 10; //fixed
        if (index < 32) {
          output_buffer[index / 2] = (output_buffer[index / 2] << 4) | (unsigned char)digit_value; //fixed
        }
        index++;
      }
      else if ((unsigned char)(current_char - 'a') < 6) {
        digit_value = current_char - 'a' + 10; //fixed
        if (index < 32) {
          output_buffer[index / 2] = (output_buffer[index / 2] << 4) | (unsigned char)digit_value; //fixed
        }
        index++;
      }
      else {
        if (strchr(":. -", current_char) == NULL) { //fixed
          return false;
        }
      }
    }
    current_char = *input_str;
    if (current_char == '\0') {
      return index == 32; //fixed
    }
  } while(true); //fixed
}
