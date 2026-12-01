int int_to_string(undefined1 *buffer, uint value, int min_width, int force_sign)
{
  int pos = 0; // Current index in the output buffer
  uint abs_value = value; // Absolute value of the number to convert
  int remaining_width = (min_width < 0) ? 0 : min_width; // Minimum padding/width constraint
  bool has_written_digit = (min_width > 9); // Flag to track if any digit has been written

  // Handle negative sign or explicit positive sign
  if ((int)value < 0) {
    *buffer = 0x2d; // Write '-'
    abs_value = (uint)-(int)value;
    pos = 1;
  } else if (force_sign != 0) {
    *buffer = 0x2b; // Write '+'
    pos = 1;
  }

  int divisor = 1000000000; // Divisor to extract digits from left to right
  int digit_count = 10; // Digit position counter
  do {
    int digit = (int)(abs_value / divisor); // Extract the leading digit
    abs_value %= divisor; // Remove the extracted digit from the number
    
    // Write digit if it's non-zero, or if we've already started writing, 
    // or if we've reached the minimum required width
    if (remaining_width == digit_count || has_written_digit || digit != 0) {
      buffer[pos++] = (char)digit + '0';
      has_written_digit = true;
    }
    divisor /= 10; // Move to the next power of 10
    digit_count--;
    remaining_width--; 
  } while (digit_count != 0);

  // If no digits were written (number was 0), write a single '0'
  if (!has_written_digit) {
    buffer[pos++] = 0x30;
  }
  
  buffer[pos] = 0; // Null-terminate the string
  return pos; // Return the length of the resulting string
}
