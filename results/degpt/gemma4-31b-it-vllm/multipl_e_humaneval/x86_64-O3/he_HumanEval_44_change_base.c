char * ullong_to_string(ulong value, ulong base)
{
  char temp_buffer[136]; // Buffer to store digits in reverse order
  char *result_str;
  ulong abs_value;
  int digit_count = 0;
  long buffer_size;

  // Handle case where input number is 0
  if (value == 0) {
    result_str = malloc(2);
    if (result_str) {
      result_str[0] = '0';
      result_str[1] = '\0';
    }
    return result_str;
  }

  // Get absolute value of the input number
  abs_value = (value < 0) ? -value : value;
  
  // Convert number to digits in the specified base (param_2) and store in reverse
  do {
    temp_buffer[digit_count++] = (char)(abs_value % base) + '0';
    abs_value /= base;
  } while (abs_value >= base);

  // Calculate required memory: digits + optional sign + null terminator
  if ((long)value < 0) {
    temp_buffer[digit_count] = '-'; // Store sign at the end of the temporary buffer
    buffer_size = digit_count + 2;
    result_str = malloc(buffer_size);
  } else {
    buffer_size = digit_count + 1;
    result_str = malloc(buffer_size);
  }

  // Reverse the temporary buffer into the allocated heap memory
  if (result_str) {
    for (int i = 0; i < buffer_size; i++) {
      result_str[i] = temp_buffer[buffer_size - 1 - i];
    }
    result_str[buffer_size] = '\0'; // Null-terminate the resulting string
  }

  return result_str;
}
