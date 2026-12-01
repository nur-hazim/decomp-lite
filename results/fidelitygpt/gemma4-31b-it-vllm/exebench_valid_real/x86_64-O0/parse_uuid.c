int parse_hex_string(char *input_str, int *output_buffer)
{
  int char_val;
  char current_char;
  int bit_index = 0;
  int i;

  for (i = 0; i < 4; i++) {
    output_buffer[i] = 0; //fixed I1
  }

  while (*input_str != '\0') {
    current_char = *input_str;

    if (current_char >= '0' && current_char <= '9') {
      char_val = current_char - '0'; //fixed I2
    } else if (current_char >= 'a' && current_char <= 'f') {
      char_val = current_char - 'a' + 10; //fixed I2, I3
    } else if (current_char >= 'A' && current_char <= 'F') {
      char_val = current_char - 'A' + 10; //fixed I2, I3, I4
    } else {
      if (strchr(":. -", current_char) == NULL) {
        return 0; //fixed I4
      }
      input_str++;
      continue;
    }

    if (bit_index < 32) {
      int word_index = bit_index >> 3; //fixed I1, I4
      output_buffer[word_index] = (output_buffer[word_index] << 4) | char_val; //fixed I1
      bit_index++;
    }
    input_str++;
  }

  if (bit_index == 32) {
    return 1; //fixed I5
  }
  return 0; //fixed I3
}
