byte * swap_case_or_reverse(byte *input_str)
{
  // Check for null input pointer
  if (input_str == (byte *)0x0) {
    return (byte *)0x0;
  }

  // Calculate length and allocate memory for the new string (including null terminator)
  size_t len = strlen((char *)input_str);
  byte *result_str = malloc(len + 1);
  if (result_str == (byte *)0x0) {
    return (byte *)0x0;
  }

  // Handle empty string case
  if (len == 0) {
    result_str[0] = 0;
    return result_str;
  }

  // Check if the string contains any alphabetic characters that require case conversion
  bool needs_case_conv = false;
  for (size_t i = 0; i < len; i++) {
    if ((byte)((input_str[i] & 0xdf) + 0xbf) < 0x1a) {
      needs_case_conv = true;
      break;
    }
  }

  if (needs_case_conv) {
    // Perform case swapping: uppercase to lowercase and vice versa
    for (size_t i = 0; i < len; i++) {
      byte current_char = input_str[i];
      if ((byte)(current_char + 0x9f) < 0x1a) {
        // Convert uppercase to lowercase
        result_str[i] = current_char - 0x20;
      } else {
        if ((byte)(current_char + 0xbf) < 0x1a) {
          // Convert lowercase to uppercase
          current_char = current_char + 0x20;
        }
        result_str[i] = current_char;
      }
    }
  } else {
    // If no alphabetic characters found, reverse the string
    for (size_t i = 0; i < len; i++) {
      result_str[i] = input_str[len - 1 - i];
    }
  }

  // Null-terminate the resulting string
  result_str[len] = 0;
  return result_str;
}
