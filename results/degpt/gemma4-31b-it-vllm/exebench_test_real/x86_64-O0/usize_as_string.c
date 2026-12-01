char * ulong_to_string(ulong value, long buffer_base, long *out_length)
{
  // Set pointer to the end of the buffer (offset 0x40 from base)
  char *end_ptr = (char *)(buffer_base + 0x40);
  char *current_ptr;
  ulong remaining_value;

  // Null-terminate the string at the end position
  *end_ptr = '\0';
  current_ptr = end_ptr;

  // Convert unsigned long to string, filling the buffer backwards
  do {
    remaining_value = value / 10;           // Get remaining digits
    current_ptr--;                     // Move pointer backwards
    *current_ptr = (char)(value % 10) + '0'; // Convert digit to ASCII character
    value = remaining_value;                // Update value for next iteration
  } while (remaining_value != 0);

  // Calculate and store the length of the resulting string
  *out_length = (long)end_ptr - (long)current_ptr;

  // Return pointer to the start of the string
  return current_ptr;
}
