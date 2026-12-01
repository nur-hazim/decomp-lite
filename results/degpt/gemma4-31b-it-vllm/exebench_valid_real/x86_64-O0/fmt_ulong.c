uint uint_to_string(long dest_buffer, ulong value)
{
  uint digit_count = 1; // Stores the number of digits
  ulong temp_val = value;

  // Calculate the number of digits in param_2
  while (temp_val > 9) {
    digit_count++;
    temp_val /= 10;
  }

  // If a destination buffer (param_1) is provided, convert number to string
  if (dest_buffer != 0) {
    char *ptr = (char *)(dest_buffer + digit_count); // Point to the end of the required space
    ulong remaining_val = value;
    do {
      // Extract digits from right to left and convert to ASCII
      *(--ptr) = (char)(remaining_val % 10 + '0');
      remaining_val /= 10;
    } while (remaining_val != 0);
  }

  return digit_count; // Return the total digit count
}
