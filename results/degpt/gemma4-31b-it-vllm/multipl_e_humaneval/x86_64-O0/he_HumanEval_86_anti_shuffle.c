void * sort_words_in_string(char *input_str)
{
  void *buffer;
  size_t len;
  ulong word_start;
  ulong i;
  ulong outer_idx;
  ulong inner_idx;
  char temp_char;

  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Allocate memory for a copy of the input string
  len = strlen(input_str);
  buffer = malloc(len + 1);
  if (buffer == (void *)0x0) {
    return (void *)0x0;
  }

  // Copy input string to the newly allocated buffer
  memcpy(buffer, input_str, len + 1);
  i = 0;

  // Iterate through the string to find words separated by spaces
  while (i < len) {
    // Skip whitespace characters
    if (((char *)buffer)[i] == ' ') {
      i++;
    }
    else {
      // Mark the start of a word
      word_start = i;
      // Find the end of the current word
      while (i < len && ((char *)buffer)[i] != ' ') {
        i++;
      }

      // Sort the characters within the identified word using Bubble Sort
      for (outer_idx = 0; outer_idx < (i - word_start) - 1; outer_idx++) {
        for (inner_idx = 0; inner_idx < ((i - word_start) - outer_idx) - 1; inner_idx++) {
          // Compare adjacent characters and swap if they are in the wrong order
          if (((char *)buffer)[word_start + inner_idx + 1] < ((char *)buffer)[word_start + inner_idx]) {
            temp_char = ((char *)buffer)[word_start + inner_idx];
            ((char *)buffer)[word_start + inner_idx] = ((char *)buffer)[word_start + inner_idx + 1];
            ((char *)buffer)[word_start + inner_idx + 1] = temp_char;
          }
        }
      }
    }
  }
  return buffer;
}
