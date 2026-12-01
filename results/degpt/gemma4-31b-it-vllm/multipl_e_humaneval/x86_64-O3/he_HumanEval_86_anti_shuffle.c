long sort_words_alphabetically(char *input_str)
{
  size_t str_len;
  char *buffer;
  size_t current_pos;
  size_t word_end;
  size_t word_len;

  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Allocate memory for a copy of the input string
  str_len = strlen(input_str);
  buffer = malloc(str_len + 1);
  if (buffer == (void *)0x0) {
    return 0;
  }

  // Copy original string to the newly allocated buffer
  memcpy(buffer, input_str, str_len + 1);

  current_pos = 0;
  while (current_pos < str_len) {
    // Skip leading spaces to find the start of a word
    while (current_pos < str_len && buffer[current_pos] == ' ') {
      current_pos++;
    }
    if (current_pos >= str_len) break;

    // Find the end of the current word
    word_end = current_pos;
    while (word_end < str_len && buffer[word_end] != ' ') {
      word_end++;
    }

    // Calculate word length
    word_len = word_end - current_pos;
    if (word_len > 1) {
      // Sort the characters within the word alphabetically (Bubble Sort)
      for (long i = word_end - 1; i > current_pos; i--) {
        for (size_t j = current_pos + 1; j < i; j++) {
          if (buffer[j] < buffer[j - 1]) {
            char tmp = buffer[j];
            buffer[j] = buffer[j - 1];
            buffer[j - 1] = tmp;
          }
        }
      }
    }
    // Move to the end of the processed word
    current_pos = word_end;
  }

  // Return the pointer to the modified string
  return (long)buffer;
}
