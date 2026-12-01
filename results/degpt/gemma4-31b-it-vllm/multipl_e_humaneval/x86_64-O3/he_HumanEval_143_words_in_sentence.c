undefined8 filter_tokens_by_length(char *input_str)
{
  int input_len;
  int token_start;
  int current_pos;
  int divisor;
  int result_len = 0;
  undefined1 temp_buffer[136];
  void *result_ptr;
  undefined8 return_val;

  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return 0;
  }

  input_len = (int)strlen(input_str);
  current_pos = 0;

  // Tokenize the input string by spaces
  while (current_pos < input_len) {
    // Skip leading whitespace
    while (current_pos < input_len && input_str[current_pos] == ' ') {
      current_pos++;
    }
    token_start = current_pos; // Start of token
    // Find end of token
    while (current_pos < input_len && input_str[current_pos] != ' ') {
      current_pos++;
    }

    if (current_pos > token_start) {
      uint token_len = current_pos - token_start; // Length of the current token
      int skip = 0;

      // Filter tokens based on length and primality
      if (token_len < 2) {
        skip = 1; // Skip tokens shorter than 2 characters
      } else if ((token_len & 1) != 0) { // If length is odd
        if (token_len >= 9) {
          // Primality test for token length
          int is_prime = 1;
          for (divisor = 3; divisor * divisor <= (int)token_len; divisor += 2) {
            if (token_len % divisor == 0) {
              is_prime = 0;
              break;
            }
          }
          if (is_prime) skip = 1; // Skip if length is a prime number >= 9
          else skip = 0;
        } else {
          skip = 0;
        }
      } else {
        skip = 0; // Keep even length tokens
      }

      // If token passed the filter, append it to the local buffer
      if (!skip) {
        if (result_len > 0) {
          temp_buffer[result_len++] = 0x20; // Add space between tokens
        }
        memcpy(temp_buffer + result_len, input_str + token_start, token_len);
        result_len += token_len;
      }
    }
  }

  // Null-terminate the temporary buffer
  temp_buffer[result_len] = 0;
  
  // Allocate memory for the final filtered string
  result_ptr = malloc(result_len + 1);
  return_val = 0;
  if (result_ptr != (void *)0x0) {
    // Copy result from stack buffer to heap memory
    return_val = __memcpy_chk(result_ptr, temp_buffer, result_len + 1, result_len + 1);
  }

  return return_val;
}
