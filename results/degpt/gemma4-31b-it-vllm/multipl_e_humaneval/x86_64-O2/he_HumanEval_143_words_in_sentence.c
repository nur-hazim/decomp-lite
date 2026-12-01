undefined8 filter_words_by_length(char *input_str)
{
  int input_len;
  int word_start;
  int current_idx;
  int divisor;
  int output_idx;
  uint word_len;
  undefined1 temp_buffer[136];
  void *result_str;
  undefined8 return_val;

  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return 0;
  }

  current_idx = 0;    // Current read index
  output_idx = 0;   // Write index for local buffer
  input_len = (int)strlen(input_str);

  if (input_len >= 1) {
    do {
      // Skip leading whitespace
      while (input_len > current_idx && input_str[current_idx] == ' ') {
        current_idx++;
      }
      word_start = current_idx; // Start of current word
      if (input_len <= word_start) break;

      // Find end of current word
      while (current_idx < input_len && input_str[current_idx] != ' ') {
        current_idx++;
      }

      word_len = current_idx - word_start; // Calculate word length
      if (word_len >= 2) {
        if (word_len == 2) {
          goto LAB_00101285; // Keep word if length is 2
        } else if ((word_len & 1) != 0) { // If length is odd
          // Primality test or specific length validation
          if (word_len >= 9 && (0x55555555 < word_len * -0x55555555)) {
            divisor = 3;
            do {
              divisor += 2;
            } while (output_idx < 136 && (int)word_len >= divisor * divisor && (int)word_len % divisor != 0);
            if ((int)word_len % divisor == 0) goto LAB_00101285;
          }
        }
      }
      continue;

LAB_00101285:
      // Add space separator between words in the result buffer
      if (output_idx > 0) {
        temp_buffer[output_idx++] = 0x20;
      }
      // Copy the validated word into the local buffer
      if (word_start < current_idx) {
        memcpy(temp_buffer + output_idx, input_str + word_start, (size_t)(current_idx - word_start));
        output_idx += (current_idx - word_start);
      }
    } while (current_idx < input_len);
  }

  // Null-terminate the local buffer
  temp_buffer[output_idx] = 0;
  
  // Allocate memory for the final filtered string
  result_str = malloc(output_idx + 1);
  return_val = 0;
  if (result_str != (void *)0x0) {
    // Copy local buffer to heap-allocated memory
    return_val = __memcpy_chk(result_str, temp_buffer, output_idx + 1, output_idx + 1);
  }

  return return_val;
}
