uint encrypt_string(char *input_str, uint key_alpha, int key_digit)
{
  uint str_len;
  uint block_idx;
  char *current_char = input_str;
  uint is_negative_key = key_alpha >> 31; // Extract sign bit of param_2

  // Calculate length of the input string
  str_len = 0;
  while (input_str[str_len] != '\0') str_len++;

  // Cap the length to 1025 characters (0x401)
  if (str_len < 0x401) {
    str_len++;
  } else {
    input_str[0x401] = '\0';
    str_len = 0x401;
  }

  do {
    char char_val = *current_char;
    int ascii_val = (int)char_val;

    // Check if character is lowercase letter
    if ((unsigned char)(char_val + 0xbf) < 0x1a) {
      int cipher_val = ((int)key_alpha % 0x1a - 0x27 + ascii_val) % 0x1a;
      char case_base = (is_negative_key == 0) ? 0x61 : 0x41;
      char case_offset = (cipher_val - 0x41 & 1) ? 0 : 0x20;
      *current_char = (char)cipher_val + case_base + case_offset;
    } 
    // Check if character is uppercase letter
    else if ((unsigned char)(char_val + 0x9f) < 0x1a) {
      int cipher_val = ((int)key_alpha % 0x1a - 0x47 + ascii_val) % 0x1a;
      char case_base = (is_negative_key != 0) ? 0x61 : 0x41;
      char case_offset = (cipher_val - 0x41 & 1) ? 0 : 0x20;
      *current_char = (char)cipher_val + case_base + case_offset;
    } 
    // Check if character is a digit (0-9)
    else if ((unsigned char)(char_val - 0x30) < 10) {
      *current_char = (char)((key_digit % 10 - 0x26 + ascii_val) % 10) + '0';
    }

    current_char++;
    // Once all characters are processed, perform block-based swapping
    if (current_char == input_str + str_len) {
      uint remainder = str_len & 3;
      // Swap pairs within 4-byte blocks (0<->2 and 1<->3)
      for (block_idx = 0; block_idx < (str_len & ~3); block_idx += 4) {
        char temp0 = input_str[block_idx + 2];
        input_str[block_idx + 2] = input_str[block_idx];
        input_str[block_idx] = temp0;
        char temp1 = input_str[block_idx + 3];
        input_str[block_idx + 3] = input_str[block_idx + 1];
        input_str[block_idx + 1] = temp1;
      }
      // Handle remaining bytes at the end of the string
      if (remainder == 2) {
        char temp = input_str[str_len - 2];
        input_str[str_len - 2] = input_str[str_len - 1];
        input_str[str_len - 1] = temp;
      } else if (remainder == 3) {
        char temp = input_str[str_len - 3];
        input_str[str_len - 3] = input_str[str_len - 1];
        input_str[str_len - 1] = temp;
      }
      return str_len;
    }
  } while (1);
}
