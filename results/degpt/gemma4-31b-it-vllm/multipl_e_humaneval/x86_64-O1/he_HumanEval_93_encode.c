void * transform_string(char *input_str)
{
  // Check if input string is null
  if (input_str == NULL) {
    return NULL;
  }

  // Calculate length and allocate memory for the new string (including null terminator)
  size_t str_len = strlen(input_str);
  void *result_buf = malloc(str_len + 1);

  if (result_buf != NULL) {
    // Iterate through each character of the input string
    for (size_t idx = 0; idx < str_len; idx++) {
      byte current_char = input_str[idx];
      
      // Check if character meets specific criteria for transformation
      if ((byte)((current_char & 0xdf) + 0xbf) < 0x1a) {
        uint char_offset;
        bool is_special_case;
        char case_adjustment;

        // Handle uppercase characters
        char_offset = current_char - 0x41;
        if ((byte)char_offset < 0x1a) {
          // Check bitmask to determine shift offset
          is_special_case = (0x104111UL >> (char_offset & 0x3f) & 1) != 0;
          case_adjustment = ' ';
        } else {
          // Handle lowercase characters
          char_offset = current_char - 0x61;
          is_special_case = (byte)char_offset < 0x15 && (0x104111UL >> (char_offset & 0x3f) & 1) != 0;
          case_adjustment = -0x20;
        }
        // Apply transformation to the character
        current_char = current_char + case_adjustment + is_special_case * 2;
      }
      // Store the transformed character in the allocated buffer
      ((byte *)result_buf)[idx] = current_char;
    }
    // Null-terminate the resulting string
    ((char *)result_buf)[str_len] = 0;
  }

  return result_buf;
}
