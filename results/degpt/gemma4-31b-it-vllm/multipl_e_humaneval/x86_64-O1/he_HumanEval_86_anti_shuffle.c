void * sort_words_in_string(char *input_str)
{
  // Check if input string is NULL
  if (input_str == NULL) {
    return NULL;
  }

  // Calculate length and allocate memory for a copy of the string
  size_t str_len = strlen(input_str);
  size_t alloc_size = str_len + 1;
  void *result_str = malloc(alloc_size);

  if (result_str != NULL) {
    // Copy the input string into the newly allocated buffer
    __memcpy_chk(result_str, input_str, alloc_size, alloc_size);
    
    if (str_len != 0) {
      size_t current_pos = 0;
      // Iterate through the string to find words
      while (current_pos < str_len) {
        // Skip whitespace characters
        if (((char *)result_str)[current_pos] == ' ') {
          current_pos++;
        } else {
          // Identify the boundaries of a word
          size_t word_end = current_pos;
          while (word_end < str_len && ((char *)result_str)[word_end] != ' ') {
            word_end++;
          }

          size_t word_length = word_end - current_pos;
          // If the word has more than one character, sort its characters alphabetically
          if (word_length > 1) {
            // Bubble sort implementation to sort characters within the word
            for (size_t sort_limit = word_end; sort_limit > current_pos + 1; sort_limit--) {
              for (size_t sort_idx = current_pos + 1; sort_idx < sort_limit; sort_idx++) {
                if (((char *)result_str)[sort_idx] < ((char *)result_str)[sort_idx - 1]) {
                  // Swap characters if they are in the wrong order
                  char swap_char = ((char *)result_str)[sort_idx - 1];
                  ((char *)result_str)[sort_idx - 1] = ((char *)result_str)[sort_idx];
                  ((char *)result_str)[sort_idx] = swap_char;
                }
              }
            }
          }
          // Move to the end of the processed word
          current_pos = word_end;
        }
      }
    }
  }
  return result_str;
}
