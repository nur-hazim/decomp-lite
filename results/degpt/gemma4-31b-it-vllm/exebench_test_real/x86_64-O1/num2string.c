long format_long_to_string(long value, int decimal_pos, int *char_count, long buffer)
{
  // Get absolute value of the input number
  long abs_value = (value < 0) ? -value : value;
  // Set pointer to the end of the buffer (buffer + 16 bytes)
  long current_ptr = buffer + 0x10;

  // Null-terminate the string at the end of the buffer
  *(char *)(buffer + 0x10) = 0;
  // Initialize character count to 0
  *char_count = 0;

  do {
    // Convert digit to character and store moving backwards from the end
    *(char *)(--current_ptr) = (char)(abs_value % 10) + '0';
    (*char_count)++;

    // If a decimal position is specified and reached, insert a dot
    if (decimal_pos > 0 && *char_count == decimal_pos) {
      *(char *)(--current_ptr) = '.';
      (*char_count)++;
      decimal_pos = 0; // Mark decimal as placed
    }
    abs_value /= 10;
  } while (decimal_pos != 0 || abs_value != 0);

  // If the original number was negative, prepend the minus sign
  if (value < 0) {
    *(char *)(--current_ptr) = '-';
    (*char_count)++;
  }

  // Return the pointer to the start of the formatted string
  return current_ptr;
}
