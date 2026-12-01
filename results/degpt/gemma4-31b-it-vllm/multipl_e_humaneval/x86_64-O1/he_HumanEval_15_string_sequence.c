char * generate_number_sequence(long max_value)
{
  char *result_string;
  long total_length;
  long current_num_calc;
  char digit_buffer[40];
  ulong digit_count;

  // Handle negative input by returning an empty allocated string
  if (max_value < 0) {
    result_string = malloc(1);
    if (result_string != (char *)0x0) {
      *result_string = '\0';
    }
    return result_string;
  }

  // First pass: Calculate the total length required for the resulting string
  total_length = 0;
  current_num_calc = 0;
  do {
    if (current_num_calc == 0) {
      total_length++; // Account for '0'
      if (max_value < 1) break;
      total_length++; // Account for space
    } else {
      long temp_num_calc = current_num_calc;
      if (temp_num_calc < 1) {
        total_length++;
      } else {
        // Calculate number of digits in the current number
        do {
          total_length++;
          temp_num_calc /= 10;
        } while (temp_num_calc > 9);
        // Account for space between numbers
        if (current_num_calc < max_value) total_length++;
      }
    }
    current_num_calc++;
  } while (current_num_calc <= max_value);

  // Allocate memory for the string including null terminator
  result_string = malloc(total_length + 1);
  if (result_string != (char *)0x0) {
    long current_num_fill = 0;
    char *write_ptr = result_string;
    // Second pass: Populate the string with numbers separated by spaces
    do {
      if (current_num_fill == 0) {
        *write_ptr++ = '0';
        if (max_value < 1) break;
        *write_ptr++ = ' ';
      } else {
        long temp_num_fill = current_num_fill;
        digit_count = 0;
        if (temp_num_fill < 1) {
          *write_ptr++ = ' ';
        } else {
          // Extract digits in reverse order
          do {
            digit_buffer[digit_count++] = (char)(temp_num_fill % 10) + '0';
            temp_num_fill /= 10;
          } while (temp_num_fill > 9);
          
          // Write digits to the output string in correct order
          for (long i = 0; i < (long)digit_count; i++) {
            *write_ptr++ = digit_buffer[digit_count - 1 - i];
          }
          // Add space if not the last number
          if (current_num_fill < max_value) {
            *write_ptr++ = ' ';
          }
        }
      }
      current_num_fill++;
    } while (current_num_fill <= max_value);
    *write_ptr = '\0'; // Null-terminate the string
  }
  return result_string;
}
