void * process_string(char *input_str)
{
  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  size_t input_len = strlen(input_str);
  bool has_alpha = false;
  size_t index = 0;

  // Scan string to determine if it contains specific characters (case-insensitive check)
  while (index < input_len) {
    if ((byte)((input_str[index] & 0xdfU) + 0xbf) < 0x1a) {
      has_alpha = true;
      break;
    }
    index++;
  }

  // Allocate memory for the result string including null terminator
  void *result_str = malloc(input_len + 1);
  if (result_str != (void *)0x0) {
    if (has_alpha) {
      // Perform case conversion (toggle uppercase/lowercase)
      for (index = 0; index < input_len; index++) {
        char current_char = input_str[index];
        if ((byte)(current_char + 0x9fU) < 0x1a) {
          current_char = current_char - 0x20; // Convert to uppercase
        } else if ((byte)(current_char + 0xbfU) < 0x1a) {
          current_char = current_char + ' '; // Convert to lowercase
        }
        ((char *)result_str)[index] = current_char;
      }
    } else {
      // Reverse the input string
      for (index = 0; index < input_len; index++) {
        ((char *)result_str)[index] = input_str[(input_len - 1) - index];
      }
    }
    // Null-terminate the resulting string
    ((char *)result_str)[input_len] = 0;
  }

  return result_str;
}
