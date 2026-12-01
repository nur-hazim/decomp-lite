void * transform_string(char *input_str)
{
  size_t input_len;
  void *result_str;
  size_t index;
  byte current_char;
  uint char_offset;

  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Allocate memory for the new string including null terminator
  input_len = strlen(input_str);
  result_str = malloc(input_len + 1);
  if (result_str == (void *)0x0) {
    return (void *)0x0;
  }

  index = 0;
  while (index < input_len) {
    current_char = input_str[index];
    
    // Check if character is non-alphabetic or special
    if ((byte)((current_char & 0xdf) + 0xbf) < 0x1a) {
      ((byte *)result_str)[index] = current_char;
      index++;
      continue;
    }

    // Process uppercase letters (A-Z)
    char_offset = current_char - 0x41;
    if (char_offset <= 0x19) {
      // Check bitmask to determine specific transformation
      if ((0x104111UL >> (char_offset & 0x3f) & 1) != 0) {
        ((byte *)result_str)[index] = current_char + ' ' + 2; // Apply offset transformation
        index++;
      } else {
        ((byte *)result_str)[index] = current_char + 0x20; // Convert to lowercase
        index++;
      }
    } else {
      // Process lowercase letters (a-z)
      char_offset = current_char - 0x61;
      if (char_offset >= 0 && char_offset < 0x15) {
        // Check bitmask for specific lowercase transformation
        if ((0x104111UL >> (char_offset & 0x3f) & 1) != 0) {
          ((byte *)result_str)[index] = current_char - 0x20 + ' ' + 2;
          index++;
        } else {
          ((byte *)result_str)[index] = current_char - 0x20; // Convert to uppercase
          index++;
        }
      } else if (char_offset > 0x19) {
        ((byte *)result_str)[index] = current_char + 0x20; // Fallback transformation
        index++;
      } else {
        ((byte *)result_str)[index] = current_char - 0x20; // Fallback transformation
        index++;
      }
    }
  }

  // Null-terminate the resulting string
  ((char *)result_str)[input_len] = 0;
  return result_str;
}
