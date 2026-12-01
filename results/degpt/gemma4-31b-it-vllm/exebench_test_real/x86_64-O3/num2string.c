long format_long_to_string(long value, int precision, int *out_length, long buffer)
{
  long remaining_value;
  // Get absolute value of the input number
  long abs_value = (value < 0) ? -value : value;
  // Set pointer to the end of the buffer (offset by 0x10)
  char *current_char = (char *)(buffer + 0x10);

  // Null-terminate the string and reset length counter
  *current_char = 0;
  *out_length = 0;

  do {
    remaining_value = abs_value / 10;
    // Convert digit to ASCII and move pointer backwards
    *(--current_char) = (char)(abs_value % 10 + '0');
    *out_length = *out_length + 1;

    // Insert decimal point if the specified precision (param_2) is reached
    if (*out_length == precision) {
      *(--current_char) = '.';
      *out_length = *out_length + 1;
      if (remaining_value == 0) goto LAB_001011f4;
      precision = 0; // Mark decimal as placed
    }
    abs_value = remaining_value;
  } while (abs_value > 9 || precision != 0);

LAB_001011f4:
  // Prepend negative sign if original number was negative
  if (value < 0) {
    *(--current_char) = '-';
    *out_length = *out_length + 1;
  }
  // Return pointer to the start of the formatted string
  return (long)current_char;
}
