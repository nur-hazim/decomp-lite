uint uint_to_string_len(long dest_buffer, ulong value)
{
  uint length = 1; // Initialize length counter
  ulong temp_value = value;

  // Calculate the number of digits in param_2
  while (temp_value > 99) {
    length++;
    temp_value /= 10;
  }
  if (value >= 10) {
    length++;
  }

  // If a destination buffer is provided, convert number to string
  if (dest_buffer != 0) {
    char *ptr = (char *)(dest_buffer + length); // Set pointer to the end of the buffer
    do {
      *(--ptr) = (char)(value % 10) + '0'; // Store digit as ASCII character
      value /= 10;
    } while (value > 9); // Continue until only one digit remains
  }

  return length; // Return the total length of the string
}
