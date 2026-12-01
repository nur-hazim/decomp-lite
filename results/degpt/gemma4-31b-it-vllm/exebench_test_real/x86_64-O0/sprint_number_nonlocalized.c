int double_to_string(double value, undefined1 *buffer)
{
  int i;
  int pos = 0;              // Current index/length of the output string
  int divisor = 1000000000;     // Divisor for extracting digits (10^9)
  int temp_val = (int)value;   // Integer part of the double
  bool has_written_digit = false;            // Flag to track if any non-zero digit has been written

  // Handle negative numbers
  if (value < 0.0) {
    buffer[pos++] = '-';
    if (temp_val < 0) {
      temp_val = -temp_val;      // Use absolute value for digit extraction
    }
  }

  // Extract and write the integer part digits
  for (i = 10; i != 0; i--) {
    int digit = temp_val / divisor;
    temp_val %= divisor;
    if (digit != 0 || has_written_digit) {   // Skip leading zeros
      buffer[pos++] = (char)digit + '0';
      has_written_digit = true;
    }
    divisor /= 10;
  }

  // Ensure at least one '0' is written if the integer part is 0
  if (!has_written_digit) {
    buffer[pos++] = '0';
  }

  // Prepare to process the fractional part (up to 9 decimal places)
  divisor = 100000000;
  temp_val = (int)((value - (double)(int)value) * 1000000000.0);
  if (temp_val < 0) {
    temp_val = -temp_val;        // Use absolute value for fractional digits
  }

  if (temp_val == 0) {
    buffer[pos] = 0;       // Null-terminate if no fractional part
  } else {
    buffer[pos++] = '.';   // Append decimal point
    for (i = 9; i != 0; i--) {
      buffer[pos++] = (char)(temp_val / divisor) + '0';
      temp_val %= divisor;
      divisor /= 10;
    }
    buffer[pos] = 0;       // Null-terminate string

    // Remove trailing zeros from the fractional part
    while (pos > 0 && buffer[pos - 1] == '0') {
      buffer[--pos] = 0;
    }
    if (pos > 0) return pos + 1; 
  }
  return pos;               // Return total length of the formatted string
}
