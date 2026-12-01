char * generate_number_sequence(long max_value)
{
  char *result_string;
  long total_length;
  long i;
  long temp_len_calc;
  char *current_ptr;
  long j;
  long temp_val;
  int digit_count;
  int digit_idx;
  char digit_buffer[40];

  // Handle negative input by returning an empty string
  if (max_value < 0) {
    result_string = malloc(1);
    if (result_string != (char *)0x0) {
      *result_string = '\0';
    }
    return result_string;
  }

  // First pass: Calculate total length required for the resulting string
  total_length = 0;
  for (i = 0; i <= max_value; i++) {
    if (i == 0) {
      total_length++; // Length of "0"
    } else {
      // Count digits of the current number
      for (temp_len_calc = i; temp_len_calc > 0; temp_len_calc /= 10) {
        total_length++;
      }
    }
    if (i < max_value) {
      total_length++; // Add space between numbers
    }
  }

  // Allocate memory for the string including null terminator
  result_string = malloc(total_length + 1);
  if (result_string != (char *)0x0) {
    current_ptr = result_string;
    // Second pass: Convert numbers to characters and fill the buffer
    for (j = 0; j <= max_value; j++) {
      if (j == 0) {
        *current_ptr++ = '0';
      } else {
        // Extract digits in reverse order into a temporary buffer
        digit_count = 0;
        for (temp_val = j; temp_val > 0; temp_val /= 10) {
          digit_buffer[digit_count++] = (char)(temp_val % 10) + '0';
        }
        // Write digits from temporary buffer to output string in correct order
        digit_idx = digit_count - 1;
        while (digit_idx >= 0) {
          *current_ptr++ = digit_buffer[digit_idx--];
        }
      }
      // Append space separator if not the last number
      if (j < max_value) {
        *current_ptr++ = ' ';
      }
    }
    *current_ptr = '\0'; // Null-terminate the string
  }

  return result_string;
}
