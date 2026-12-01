void *extract_prime_length_words(char *input_str)
{
  char result_buffer[128];
  void *result_ptr = NULL;
  int result_len = 0;
  
  if (input_str == NULL) {
    return NULL;
  }

  size_t str_len = strlen(input_str);
  int current_pos = 0;

  while (current_pos < str_len) {
    // Skip leading spaces
    while (current_pos < str_len && input_str[current_pos] == ' ') {
      current_pos++;
    }

    if (current_pos >= str_len) break;

    int word_start = current_pos;
    // Find end of word
    while (current_pos < str_len && input_str[current_pos] != ' ') {
      current_pos++;
    }

    int word_len = current_pos - word_start;
    int is_prime = 1;

    if (word_len < 2) {
      is_prime = 0;
    } else {
      for (int i = 3; i * i <= word_len; i += 2) {
        if (word_len % i == 0) {
          is_prime = 0;
          break;
        }
      }
      if (word_len % 2 == 0 && word_len != 2) {
        is_prime = 0;
      }
    }

    if (is_prime) {
      if (result_len > 0) {
        result_buffer[result_len++] = ' ';
      }
      for (int i = word_start; i < current_pos; i++) {
        result_buffer[result_len++] = input_str[i];
      }
    }
  }

  result_buffer[result_len] = '\0';
  size_t final_size = result_len + 1;
  result_ptr = malloc(final_size);
  if (result_ptr != NULL) {
    memcpy(result_ptr, result_buffer, final_size);
  }

  return result_ptr;
} //fixed
