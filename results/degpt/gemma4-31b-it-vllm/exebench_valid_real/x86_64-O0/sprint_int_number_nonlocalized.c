int int_to_string(undefined1 *buffer, int value, int min_digits, int show_sign)
{
  int length = 0;              // Index for the output buffer
  int divisor = 1000000000;     // Divisor for extracting digits (starting at 10^9)
  int abs_value;                  // Absolute value of the number to convert
  bool has_written_digit = (min_digits > 9);    // Flag to track if any digit has been written

  // Handle negative numbers
  if (value < 0) {
    *buffer++ = 0x2d;           // Append '-' sign
    length = 1;
    abs_value = -value;         // Work with absolute value
  } else {
    abs_value = value;
    // Handle explicit positive sign request
    if (show_sign != 0) {
      *buffer++ = 0x2b;         // Append '+' sign
      length = 1;
    }
  }

  // Extract digits from most significant to least significant
  for (int digit_count = 10; digit_count != 0; digit_count--) {
    // Check if current digit position matches requested precision/padding
    if (min_digits == digit_count) {
      has_written_digit = true;
    }
    
    int current_digit = abs_value / divisor; // Get the current digit
    abs_value %= divisor;           // Remainder for next iteration
    
    // Write digit if it's non-zero or if we've already started writing digits
    if (current_digit != 0 || has_written_digit) {
      buffer[length++] = (char)current_digit + '0';
      has_written_digit = true;
    }
    divisor /= 10;                 // Move to next power of 10
  }

  // Ensure at least one digit ('0') is written if the number was 0
  if (!has_written_digit) {
    buffer[length++] = 0x30;
  }

  buffer[length] = 0;         // Null-terminate the string
  return length;               // Return length of the resulting string
}
