long sort_words_in_string(char *input_str)
{
  size_t str_len;
  char *buffer;
  ulong current_pos;
  ulong word_end;
  long word_len;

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

  // Copy input string to the newly allocated buffer
  memcpy(buffer, input_str, str_len + 1);

  if (str_len != 0) {
    current_pos = 0;
    do {
      // Skip leading spaces to find the start of a word
      while (current_pos < str_len && buffer[current_pos] == ' ') {
        current_pos++;
      }
      if (current_pos >= str_len) {
        return (long)buffer;
      }

      // Find the end of the current word
      word_end = current_pos;
      word_len = -1;
      while (word_end < str_len) {
        if (buffer[word_end] == ' ') {
          word_len = word_end - current_pos; // Calculate word length
          break;
        }
        word_end++;
      }
      if (word_end == str_len) {
        word_len = str_len - current_pos; // Handle last word in string
      }

      // If word length > 1, sort the characters of the word alphabetically (Bubble Sort)
      if (word_len > 1) {
        for (long i = word_len - 1; i > 0; i--) {
          for (ulong j = current_pos + 1; j < current_pos + i; j++) {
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
    } while (current_pos < str_len);
  }

  return (long)buffer;
}
