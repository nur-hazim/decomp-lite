int int_to_string(undefined1 *buffer, uint value, int min_width, int show_sign)
{
  int pos = 0; // Current index/length of the output string
  int width = (min_width < 0) ? 0 : min_width; // Ensure minimum precision/padding is non-negative
  ulong abs_value = (ulong)value; // Absolute value of the number to convert

  // Handle negative sign
  if ((int)value < 0) {
    *buffer = 0x2d; // Append '-' character
    abs_value = (ulong)-(int)value;
    pos = 1;
  } 
  // Handle explicit positive sign request
  else if (show_sign != 0) {
    *buffer = 0x2b; // Append '+' character
    pos = 1;
  }

  int divisor = 1000000000; // Starting divisor for the largest possible digit (10^9)
  bool started = false; // Flag to track if we have started writing significant digits
  
  // Extract digits from left to right
  for (int digit_count = 10; digit_count > 0; digit_count--) {
    int digit = (int)(abs_value / divisor);
    abs_value %= divisor;

    // Write digit if it's non-zero, if we've already started, or if we've reached the required padding
    if (started || digit != 0 || width == digit_count) {
      buffer[pos++] = (char)digit + '0';
      started = true;
    }
    divisor /= 10;
  }

  // Ensure at least one digit is printed if the value was 0
  if (!started) {
    buffer[pos++] = '0';
  }

  buffer[pos] = 0; // Null-terminate the string
  return pos; // Return total length of the string
}
