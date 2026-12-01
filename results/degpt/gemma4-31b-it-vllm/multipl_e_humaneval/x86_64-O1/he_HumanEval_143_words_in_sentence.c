void * filter_words_by_prime_length(char *input_string)
{
  char filtered_buffer[136]; // Buffer to store filtered words
  void *result_string = NULL;
  int buffer_index = 0;     // Index for local_a8
  uint input_length;
  ulong current_pos = 0;    // Current position in input string

  // Return NULL if input pointer is null
  if (input_string == NULL) return NULL;

  input_length = (uint)strlen(input_string);
  if (input_length > 0) {
    while (current_pos < input_length) {
      // Skip leading/intervening whitespace
      while (current_pos < input_length && input_string[current_pos] == ' ') {
        current_pos++;
      }
      if (current_pos >= input_length) break;

      // Identify the boundaries of the current word
      int word_start = (int)current_pos;
      ulong word_end = current_pos;
      while (word_end < input_length && input_string[word_end] != ' ') {
        word_end++;
      }

      uint word_length = (uint)(word_end - word_start); // Length of the word
      current_pos = word_end;

      int should_keep = 0;
      // Filter logic: Keep word if length is 2 or if length is a prime number
      if (word_length >= 2) {
        if (word_length == 2) {
          should_keep = 1;
        } else if (word_length & 1) { // Check if length is odd
          if (word_length < 9) {
            // 3, 5, 7 are prime
            should_keep = 1;
          } else {
            // Primality test for lengths >= 9
            int is_prime_length = 1;
            if (word_length % 3 == 0) {
              is_prime_length = 0;
            } else {
              for (int i = 5; i * i <= (int)word_length; i += 2) {
                if (word_length % i == 0) {
                  is_prime_length = 0;
                  break;
                }
              }
            }
            if (is_prime_length) should_keep = 1;
          }
        }
      }

      // If word passed the filter, append it to the local buffer
      if (should_keep) {
        if (buffer_index > 0) {
          filtered_buffer[buffer_index++] = ' '; // Add space between words
        }
        for (int j = word_start; j < (int)word_end; j++) {
          filtered_buffer[buffer_index++] = input_string[j];
        }
      }
      
      if (current_pos >= input_length) break;
      if (current_pos < input_length && input_string[current_pos] == ' ') current_pos++;
    }
    
    // Null-terminate the result string
    filtered_buffer[buffer_index] = '\0';
    size_t result_size = (size_t)(buffer_index + 1);
    
    // Allocate memory for the final filtered string and copy it
    result_string = malloc(result_size);
    if (result_string != NULL) {
      __memcpy_chk(result_string, filtered_buffer, result_size, result_size);
    }
  }

  return result_string;
}
