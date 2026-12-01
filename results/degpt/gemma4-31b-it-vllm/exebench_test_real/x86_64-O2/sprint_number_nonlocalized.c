int double_to_string(double value, undefined1 *buffer)
{
  int int_part = (int)value; // Extract integer part
  int abs_int_part = int_part;
  int pos = 0; // Index for the output buffer

  // Handle negative numbers
  if (value < 0.0) {
    buffer[pos++] = '-';
    if (-1 < -int_part) {
      abs_int_part = -int_part; // Convert to absolute value for digit extraction
    }
  }

  // Convert integer part to string (up to 10 digits)
  int divisor = 1000000000;
  bool has_started = false; // Flag to skip leading zeros
  for (int digit_count = 10; digit_count != 0; digit_count--) {
    int digit = abs_int_part / divisor;
    abs_int_part %= divisor;
    if (has_started || digit != 0) {
      buffer[pos++] = (char)digit + '0';
    }
    has_started = has_started || digit != 0;
    divisor /= 10;
  }

  // Handle case where integer part is exactly 0
  if (!has_started) {
    buffer[pos++] = '0';
  }

  // Calculate fractional part (scaled by a constant, likely 1e8 or 1e9)
  abs_int_part = (int)((value - (double)int_part) * _DAT_00102000);
  if (abs_int_part < 0) {
    abs_int_part = -abs_int_part; // Absolute value of fraction
  } else if (abs_int_part == 0) {
    buffer[pos] = 0; // Null terminate if no fraction exists
    return pos;
  }

  // Convert fractional part to string (9 digits)
  buffer[pos++] = '.';
  int frac_divisor = 100000000;
  for (int i = 0; i < 9; i++) {
    buffer[pos + i] = (char)(abs_int_part / frac_divisor) + '0';
    abs_int_part %= frac_divisor;
    frac_divisor /= 10;
  }

  int total_len = pos + 9;
  buffer[pos + 10] = 0; // Ensure null termination
  
  // Trim trailing zeros from the fractional part
  int end_pos = total_len;
  while (end_pos > 0 && buffer[end_pos] == '0') {
    buffer[end_pos] = '\0';
    end_pos--;
  }

  return end_pos + 1; // Return total length of the resulting string
}
