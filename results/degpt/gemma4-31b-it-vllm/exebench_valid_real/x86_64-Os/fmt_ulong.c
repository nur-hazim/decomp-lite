uint uint_to_string(long dest_buffer, ulong value)
{
  uint digit_count = 1; // Stores the number of digits
  ulong temp_value = value;

  // Calculate the number of digits in param_2
  while (temp_value > 9) {
    digit_count++;
    temp_value /= 10;
  }

  // If a destination buffer (param_1) is provided
  if (dest_buffer != 0) {
    // Set pointer to the end of the resulting string
    char *ptr = (char *)(dest_buffer + digit_count);
    do {
      // Convert digit to ASCII and store moving backwards
      *(--ptr) = (value % 10) + '0';
      value /= 10;
    } while (value > 9);
  }

  return digit_count; // Return the length of the string created
}
