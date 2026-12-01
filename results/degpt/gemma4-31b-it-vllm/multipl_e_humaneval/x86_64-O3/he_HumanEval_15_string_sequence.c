undefined1 * generate_number_sequence(long max_value)
{
  undefined1 *result_buffer;
  char digit_buffer[40];
  long total_length;
  ulong current_val;
  long counter;

  // Handle negative input: return a heap-allocated null string
  if (max_value < 0) {
    result_buffer = malloc(1);
    if (result_buffer) *result_buffer = 0;
    return result_buffer;
  }

  // Calculate required buffer size
  // Start with 1 for the initial '0' character
  total_length = (max_value == 0) ? 1 : 2; 
  if (max_value != 0) {
    counter = 1;
    while (counter <= max_value) {
      current_val = counter;
      long digits = 0;
      // Count digits of the current number
      while (current_val != 0) {
        current_val /= 10;
        digits++;
      }
      total_length += digits; // Add digit count to total length
      counter++;
    }
  }

  // Allocate memory for the resulting string (+1 for null terminator)
  result_buffer = malloc(total_length + 1);
  if (result_buffer) {
    *result_buffer = 0x30; // Initialize string with '0'
    char *write_ptr = result_buffer + 1;
    counter = 0;
    if (max_value != 0) {
      do {
        *write_ptr++ = ' '; // Add space separator
        current_val = ++counter;
        long digits = 0;
        // Convert number to characters in reverse order
        while (current_val != 0) {
          digit_buffer[digits++] = (char)(current_val % 10) + '0';
          current_val /= 10;
        }
        // Write characters to buffer in correct order
        for (long i = 0; i < digits; i++) {
          *write_ptr++ = digit_buffer[digits - 1 - i];
        }
      } while (counter < max_value);
    }
    *write_ptr = '\0'; // Null-terminate the string
  }

  return result_buffer;
}
