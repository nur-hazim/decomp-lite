int double_to_string(double value, undefined1 *buffer)
{
  int integer_part;
  int pos = 0; // Current index/length of the output string
  int divisor;
  int digit_count;
  bool has_started = false; // Flag to track if leading zeros have ended
  double integer_part_double;

  // Extract integer part of the double
  integer_part = (int)value;
  integer_part_double = (double)integer_part;

  // Handle negative numbers
  if (value < 0.0) {
    buffer[pos++] = '-';
    if (-1 < -integer_part) {
      integer_part = -integer_part;
    } else {
      integer_part = -integer_part;
    }
  }

  // Convert integer part to string (up to 10 digits)
  divisor = 1000000000;
  for (digit_count = 10; digit_count != 0; digit_count--) {
    int digit = integer_part / divisor;
    integer_part %= divisor;
    if (digit != 0) has_started = true; // Start writing once first non-zero digit is found
    if (has_started) {
      buffer[pos++] = (char)digit + '0';
    }
    divisor /= 10;
  }

  // Handle case where integer part is exactly 0
  if (!has_started) {
    buffer[pos++] = '0';
  }

  // Calculate fractional part (scaled by a constant, likely 1e9)
  integer_part = (int)((value - integer_part_double) * _DAT_00102000);
  if (integer_part < 0) {
    integer_part = -integer_part;
  } else if (integer_part == 0) {
    buffer[pos] = 0; // Null terminate if no fractional part
    return pos;
  }

  // Convert fractional part to string (9 digits of precision)
  buffer[pos++] = '.';
  divisor = 100000000;
  for (int j = 0; j < 9; j++) {
    buffer[pos] = (char)(integer_part / divisor) + '0';
    integer_part %= divisor;
    divisor /= 10;
    pos++;
  }
  buffer[pos] = 0; // Null terminate

  // Trim trailing zeros from the fractional part
  int len = pos - 1;
  while (len > 0 && buffer[len] == '0') {
    buffer[len] = '\0';
    len--;
  }

  // Return final string length
  return (len == 0 && buffer[0] == '\0') ? 0 : len + 1;
}
