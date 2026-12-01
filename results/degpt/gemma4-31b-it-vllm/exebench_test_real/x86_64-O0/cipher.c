int encrypt_string(long input_str, uint key_val, int digit_shift)
{
  int string_len = 0;
  int idx;
  char *buffer = (char *)input_str;

  // Calculate string length including null terminator
  while (buffer[string_len] != '\0') {
    string_len++;
  }
  string_len++;

  // Cap length at 0x401 and ensure null termination
  if (string_len > 0x401) {
    string_len = 0x401;
    buffer[0x401] = 0;
  }

  // Calculate shift value and parity flag for character transformation
  int char_shift = (int)key_val % 0x1a + 0x1a;
  bool is_negative_odd = ((int)key_val < 0) && ((key_val & 1) != 0);

  // Perform character-based substitution/encryption
  for (idx = 0; idx < string_len; idx++) {
    if (buffer[idx] >= 'A' && buffer[idx] <= 'Z') {
      // Transform uppercase letters
      int transformed_val = (char_shift + buffer[idx] - 'A') % 0x1a;
      char case_base = (is_negative_odd ^ ((transformed_val - 0x41U & 1) == 0)) ? 'a' : 'A';
      buffer[idx] = (char)transformed_val + case_base;
    } else if (buffer[idx] >= 'a' && buffer[idx] <= 'z') {
      // Transform lowercase letters
      int transformed_val = (char_shift + buffer[idx] - 'a') % 0x1a;
      char case_base = (is_negative_odd ^ ((transformed_val - 0x41U & 1) != 0)) ? 'a' : 'A';
      buffer[idx] = (char)transformed_val + case_base;
    } else if (buffer[idx] > '/' && buffer[idx] < ':') {
      // Transform numeric digits
      int transformed_val = (int)buffer[idx] + digit_shift % 10 - 0x26;
      buffer[idx] = (char)(transformed_val % 10) + '0';
    }
  }

  // Swap characters in blocks of 4 (0<->2, 1<->3)
  int remainder = string_len % 4;
  for (idx = 0; idx < string_len - remainder; idx += 4) {
    char temp0 = buffer[idx];
    buffer[idx] = buffer[idx + 2];
    buffer[idx + 2] = temp0;
    char temp1 = buffer[idx + 1];
    buffer[idx + 1] = buffer[idx + 3];
    buffer[idx + 3] = temp1;
  }

  // Handle remaining characters at the end of the string
  if (remainder == 3) {
    // Swap 1st and 3rd of the last 3 characters
    char temp = buffer[string_len - 3];
    buffer[string_len - 3] = buffer[string_len - 1];
    buffer[string_len - 1] = temp;
  } else if (remainder == 2) {
    // Swap the last 2 characters
    char temp = buffer[string_len - 2];
    buffer[string_len - 2] = buffer[string_len - 1];
    buffer[string_len - 1] = temp;
  }

  return string_len;
}
