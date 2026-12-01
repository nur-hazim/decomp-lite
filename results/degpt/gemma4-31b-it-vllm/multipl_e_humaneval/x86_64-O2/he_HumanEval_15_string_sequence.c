undefined1 * generate_number_sequence(long max_value)
{
  undefined1 *result_buffer;
  char digit_buffer[40];
  long total_length;
  ulong current_val_temp;
  ulong current_num;
  char *write_ptr;
  char *dest_ptr;
  char *src_ptr;
  int digit_idx;

  // Handle negative input: return a heap-allocated null string
  if (max_value < 0) {
    result_buffer = malloc(1);
    if (result_buffer) *result_buffer = 0;
    return result_buffer;
  }

  // Calculate total buffer size needed for the resulting string
  current_num = 1;
  total_length = (max_value == 0) ? 1 : 2; // Initial size for '0' or '0 '
  if (max_value > 0) {
    do {
      current_val_temp = current_num;
      int digits = 0;
      // Count digits of the current number
      while (current_val_temp != 0) {
        current_val_temp /= 10;
        digits++;
      }
      total_length += digits;
      current_num++;
    } while (current_num <= (ulong)max_value);
  }

  // Allocate memory for the string including null terminator
  result_buffer = malloc(total_length + 1);
  if (result_buffer) {
    *result_buffer = 0x30; // Start string with '0'
    write_ptr = result_buffer + 1;
    current_num = 0;
    if (max_value != 0) {
      do {
        *write_ptr++ = ' '; // Add space separator
        do {
          current_num++;
          if (max_value < (long)current_num) goto LAB_00101258;
          
          // Convert number to string using a temporary buffer
          current_val_temp = current_num;
          int digits = 0;
          do {
            digit_buffer[digits++] = (char)(current_val_temp % 10) + '0';
            current_val_temp /= 10;
          } while (current_val_temp != 0);
          
          // Reverse the temporary buffer into the final destination string
          dest_ptr = write_ptr;
          src_ptr = &digit_buffer[digits - 1];
          for (digit_idx = 0; digit_idx < digits; digit_idx++) {
            *dest_ptr++ = *src_ptr--;
          }
          write_ptr = dest_ptr;
        } while (max_value <= (long)current_num);
      } while (1);
    }
LAB_00101258:
    *write_ptr = '\0'; // Null-terminate the string
  }
  return result_buffer;
}
