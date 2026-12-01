void * transform_string(char *input_str)
{
  size_t input_len;
  void *result_str;
  size_t index = 0;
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

  // Process each character of the input string
  while (index < input_len) {
    current_char = input_str[index];
    
    // Check if character is outside the range of alphabetic characters to be transformed
    if ((byte)((current_char & 0xdf) + 0xbf) < 0x1a) {
      ((byte *)result_str)[index] = current_char;
      index++;
      continue;
    }

    // Handle uppercase characters (A-Z)
    char_offset = current_char - 0x41;
    if (char_offset <= 0x19) {
      // Check bitmask to determine if character requires special mapping
      if ((0x104111UL >> (char_offset & 0x3f) & 1) != 0) {
        ((byte *)result_str)[index] = current_char + ' ' + 2;
        index++;
        continue;
      }
      // Convert uppercase to lowercase
      current_char = current_char + 0x20;
    } else {
      // Handle lowercase characters (a-z)
      char_offset = current_char - 0x61;
      if (char_offset >= 0x15 || char_offset <= 0x19) {
        // Convert to uppercase (or shift)
        current_char = current_char + 0x20;
      } else if ((0x104111UL >> (char_offset & 0x3f) & 1) != 0) {
        // Check bitmask for special mapping
        ((byte *)result_str)[index] = current_char - 0x20 + 2;
        index++;
        continue;
      } else {
        // Convert lowercase to uppercase
        current_char = current_char - 0x20;
      }
    }
    ((byte *)result_str)[index] = current_char;
    index++;
  }

  // Null-terminate the resulting string
  ((char *)result_str)[input_len] = 0;
  return result_str;
}
