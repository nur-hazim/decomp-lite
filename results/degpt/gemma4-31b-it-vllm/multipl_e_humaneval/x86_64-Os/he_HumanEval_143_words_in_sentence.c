void * filter_prime_length_words(char *input_str)
{
  char result_buffer[128]; // Buffer to store words with prime lengths
  int buffer_idx = 0;      // Current index for the output buffer
  void *output_str = NULL;

  // Return NULL if input string is null
  if (input_str == NULL) {
    return NULL;
  }

  size_t input_len = strlen(input_str);
  int current_pos = 0;

  // Iterate through the input string to process words
  while (current_pos < (int)input_len) {
    // Skip leading whitespace
    while (current_pos < (int)input_len && input_str[current_pos] == ' ') {
      current_pos++;
    }
    if (current_pos >= (int)input_len) break;

    // Mark the start of a word and find its end
    int word_start = current_pos;
    while (current_pos < (int)input_len && input_str[current_pos] != ' ') {
      current_pos++;
    }

    // Calculate the length of the current word
    uint word_len = current_pos - word_start;
    int is_prime = 1;

    // Primality test for the word length
    if (word_len < 2) {
      is_prime = 0;
    } else if (word_len > 2) {
      if (word_len % 2 == 0) {
        is_prime = 0;
      } else {
        for (int i = 3; i * i <= (int)word_len; i += 2) {
          if (word_len % i == 0) {
            is_prime = 0;
            break;
          }
        }
      }
    }

    // If the length is prime, append the word to the local buffer
    if (is_prime) {
      if (buffer_idx > 0) {
        result_buffer[buffer_idx++] = ' '; // Add space between words
      }
      for (int j = word_start; j < current_pos; j++) {
        result_buffer[buffer_idx++] = input_str[j];
      }
    }
  }

  // Null-terminate the resulting string
  result_buffer[buffer_idx] = '\0';
  size_t len = (size_t)(buffer_idx + 1);

  // Allocate memory and copy the filtered string to the heap
  output_str = malloc(len);
  if (output_str != NULL) {
    memcpy(output_str, result_buffer, len);
  }

  return output_str;
}
