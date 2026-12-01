long sort_words_in_string(char *input_str)
{
  // Check if input pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Allocate memory for a copy of the input string
  size_t str_len = strlen(input_str);
  void *buffer = malloc(str_len + 1);
  if (buffer == (void *)0x0) {
    return 0;
  }

  // Copy input string to the newly allocated buffer
  __memcpy_chk(buffer, input_str, str_len + 1, str_len + 1);
  long result_ptr = (long)buffer;

  // Iterate through the string to find words
  for (size_t idx = 0; idx < str_len; idx++) {
    // Skip spaces to find the start of a word
    if (*(byte *)(result_ptr + idx) != 0x20) {
      size_t word_end = idx;
      // Find the end of the current word (until next space or end of string)
      while (word_end < str_len && *(char *)(result_ptr + word_end) != ' ') {
        word_end++;
      }

      // Sort the characters within the identified word using bubble sort
      size_t current_word_len = word_end - idx;
      for (size_t sort_limit = current_word_len - 1; sort_limit > 0; sort_limit--) {
        byte *char_ptr = (byte *)(result_ptr + idx);
        for (size_t swap_idx = 0; swap_idx < sort_limit; swap_idx++) {
          if (char_ptr[0] > char_ptr[1]) {
            byte temp_char = char_ptr[0];
            char_ptr[0] = char_ptr[1];
            char_ptr[1] = temp_char;
          }
          char_ptr++;
        }
      }
      // Move index to the end of the processed word
      idx = word_end;
    }
  }

  // Return the pointer to the modified string
  return result_ptr;
}
