void * filter_string(char *input_str)
{
  int current_pos;
  int word_start;
  int result_len = 0;
  char temp_buffer[136]; // Temporary buffer to store the filtered string
  void *result_str;

  // Return NULL if the input string is null
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  int input_len = (int)strlen(input_str);
  current_pos = 0;
  while (current_pos < input_len) {
    // Skip leading or intervening whitespace
    while (current_pos < input_len && input_str[current_pos] == ' ') {
      current_pos++;
    }
    if (current_pos >= input_len) break;

    // Mark the start of a word
    word_start = current_pos;
    // Find the end of the current word
    while (current_pos < input_len && input_str[current_pos] != ' ') {
      current_pos++;
    }

    // Validate word length/content via helper function
    if (is_valid_word_length(current_pos - word_start) != '\0') {
      // Add a single space between words if not the first word
      if (result_len > 0) {
        temp_buffer[result_len++] = ' ';
      }
      // Copy the validated word into the temporary buffer
      for (int j = word_start; j < current_pos; j++) {
        temp_buffer[result_len++] = input_str[j];
      }
    }
  }
  // Null-terminate the temporary string
  temp_buffer[result_len] = '\0';

  // Allocate exact memory for the resulting string
  result_str = malloc((size_t)(result_len + 1));
  if (result_str != (void *)0x0) {
    // Copy the processed string from the stack to the heap
    memcpy(result_str, temp_buffer, (size_t)(result_len + 1));
  }

  return result_str;
}
