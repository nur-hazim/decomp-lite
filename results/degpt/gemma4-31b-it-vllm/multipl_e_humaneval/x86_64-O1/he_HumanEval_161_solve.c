byte * transform_string(byte *input_str)
{
  // Check for null input pointer
  if (input_str == (byte *)0x0) {
    return (byte *)0x0;
  }

  // Calculate length and allocate memory for the result string (including null terminator)
  size_t len = strlen((char *)input_str);
  byte *result_str = malloc(len + 1);
  if (result_str == (byte *)0x0) {
    return (byte *)0x0;
  }

  // Scan string to determine if it contains specific characters based on bitmask and offset
  bool has_special_chars = false;
  for (size_t i = 0; i < len; i++) {
    if ((byte)((input_str[i] & 0xdf) + 0xbf) < 0x1a) {
      has_special_chars = true;
      break;
    }
  }

  if (has_special_chars) {
    // Case 1: Perform case-toggling or character transformation
    for (size_t i = 0; i < len; i++) {
      byte current_char = input_str[i];
      if ((byte)(current_char + 0x9f) < 0x1a) {
        current_char = current_char - 0x20; // Convert to uppercase/shift
      }
      else if ((byte)(current_char + 0xbf) < 0x1a) {
        current_char = current_char + 0x20; // Convert to lowercase/shift
      }
      result_str[i] = current_char;
    }
  }
  else {
    // Case 2: Reverse the input string
    for (size_t i = 0; i < len; i++) {
      result_str[i] = input_str[len - 1 - i];
    }
  }

  // Null-terminate the resulting string
  result_str[len] = 0;
  return result_str;
}
