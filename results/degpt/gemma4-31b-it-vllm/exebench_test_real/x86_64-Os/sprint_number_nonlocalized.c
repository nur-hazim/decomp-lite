int double_to_string(double value, undefined1 *buffer)
{
  int int_part = (int)value; // Extract integer part
  int buffer_idx = 0;            // Current index in output buffer
  int abs_int_part = int_part;        // Absolute value of integer part for processing
  int digit_divisor = 1000000000;   // Divisor for extracting digits (10^9)
  bool first_digit_found = false;      // Flag to track if first non-zero digit is found

  // Handle negative numbers
  if (value < 0.0) {
    *buffer = '-';         // Append minus sign
    buffer_idx = 1;
    abs_int_part = (int_part < 0) ? -int_part : int_part;
    if (-1 < -int_part) abs_int_part = -int_part; 
  }

  // Convert integer part to string (up to 10 digits)
  for (int digit_count = 10; digit_count != 0; digit_count--) {
    int current_digit = abs_int_part / digit_divisor;
    abs_int_part = abs_int_part % digit_divisor;
    if (first_digit_found || current_digit != 0) {
      buffer[buffer_idx++] = (char)current_digit + '0';
      first_digit_found = true;
    }
    digit_divisor /= 10;
  }

  // Handle case where integer part is 0
  if (!first_digit_found) {
    buffer[buffer_idx++] = '0';
  }

  undefined1 *fraction_ptr = buffer + buffer_idx; // Pointer to start of fractional part
  // Calculate fractional part scaled by a constant (likely 10^9)
  abs_int_part = (int)((value - (double)int_part) * _DAT_00102000);
  if (abs_int_part < 0) abs_int_part = -abs_int_part;
  else if (abs_int_part == 0) {
    *fraction_ptr = 0; // Null terminate if no fraction
    return buffer_idx;
  }

  *fraction_ptr = '.'; // Append decimal point
  int_part = 100000000; // Divisor for fractional digits (10^8)
  // Convert fractional part to string (9 digits)
  for (int frac_digit_idx = 0; frac_digit_idx != 9; frac_digit_idx++) {
    fraction_ptr[frac_digit_idx + 1] = (char)(abs_int_part / int_part) + '0';
    abs_int_part %= int_part;
    int_part /= 10;
  }
  buffer[buffer_idx + 10] = 0; // Null terminate string

  // Trim trailing zeros from the fractional part
  int total_len = buffer_idx + 9;
  while (total_len > 0 && buffer[total_len] == '0') {
    buffer[total_len] = 0;
    total_len--;
  }
  return total_len + 1; // Return total length of the resulting string
}
