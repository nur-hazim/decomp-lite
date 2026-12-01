undefined1 * generate_number_sequence(long max_value)
{
  undefined1 *result_buffer;
  long temp_digit_calc;
  long current_num;
  char *write_ptr;
  long total_len;
  char digit_buffer[25];
  long digit_count;

  // Handle negative input: return a heap-allocated null-terminated string containing only '\0'
  if (max_value < 0) {
    result_buffer = malloc(1);
    if (result_buffer != (undefined1 *)0x0) {
      *result_buffer = 0;
    }
  }
  else {
    // Phase 1: Calculate total buffer size needed for the string
    total_len = 1; // Start with 1 for the initial '0' or null terminator
    for (current_num = 0; current_num <= max_value; current_num++) {
      if (current_num < max_value) total_len++; // Add space for delimiters between numbers
      temp_digit_calc = current_num;
      while (temp_digit_calc != 0) {
        total_len++; // Add space for each digit of the current number
        temp_digit_calc /= 10;
      }
    }
    
    // Allocate memory for the resulting string
    result_buffer = malloc(total_len + 1);
    if (result_buffer != (undefined1 *)0x0) {
      *result_buffer = '0'; // Initialize string with '0'
      write_ptr = result_buffer + 1;
      
      // Phase 2: Populate the buffer with numbers from 0 to param_1
      for (current_num = 0; current_num <= max_value; current_num++) {
        if (current_num < max_value) {
          *write_ptr++ = ' '; // Add space separator between numbers
        }
        
        // Convert current number to digits in reverse order
        total_len = current_num;
        digit_count = 0;
        do {
          digit_buffer[digit_count++] = (char)(total_len % 10) + '0';
          total_len /= 10;
        } while (total_len != 0);
        
        // Write digits to buffer in correct order (reverse of the extraction)
        for (long i = digit_count - 1; i >= 0; i--) {
          *write_ptr++ = digit_buffer[i];
        }
      }
      *write_ptr = '\0'; // Null-terminate the final string
    }
  }
  return result_buffer;
}
