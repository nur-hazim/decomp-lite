char * long_to_string(ulong value, ulong base)
{
  char temp_buffer[136]; // Buffer to store digits in reverse order
  char *result_str;
  ulong abs_value;
  int digit_count = 0;
  long total_len;

  // Handle case where input number is 0
  if (value == 0) {
    result_str = malloc(2);
    if (result_str) {
      result_str[0] = '0';
      result_str[1] = '\0';
    }
    return result_str;
  }

  // Get absolute value of the number
  abs_value = (value < 0) ? -value : value;
  
  // Convert number to string in reverse order based on the provided base (param_2)
  do {
    temp_buffer[digit_count++] = (char)(abs_value % base) + '0';
    abs_value /= base;
  } while (abs_value >= base);

  // Determine required memory size, accounting for negative sign
  if ((long)value < 0) {
    temp_buffer[digit_count] = '-';
    total_len = digit_count + 1;
    result_str = malloc(total_len + 1);
  } else {
    total_len = digit_count;
    result_str = malloc(total_len + 1);
  }

  // Reverse the characters from the temporary buffer into the allocated string
  if (result_str) {
    for (int i = 0; i <= total_len; i++) {
      result_str[i] = temp_buffer[total_len - i];
    }
    result_str[total_len + 1] = '\0'; // Null-terminate the string
  }

  return result_str;
}
