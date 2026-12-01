void * remove_vowels(char *input_str)
{
  // Check if the input string pointer is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate length and allocate memory for the new string (including null terminator)
  size_t input_len = strlen(input_str);
  void *result_str = malloc(input_len + 1);
  if (result_str == (void *)0x0) {
    return (void *)0x0; // Return NULL if memory allocation fails
  }

  long dest_idx = 0; // Index for the destination string
  for (ulong src_idx = 0; src_idx < input_len; src_idx++) {
    char current_char = input_str[src_idx];
    // Check if the current character is NOT a vowel (case-insensitive)
    if (current_char != 'a' && current_char != 'e' && current_char != 'i' && current_char != 'o' && current_char != 'u' &&
        current_char != 'A' && current_char != 'E' && current_char != 'I' && current_char != 'O' && current_char != 'U') {
      // Copy non-vowel characters to the new buffer
      ((char *)result_str)[dest_idx++] = current_char;
    }
  }
  // Null-terminate the resulting string
  ((char *)result_str)[dest_idx] = 0;

  return result_str;
}
