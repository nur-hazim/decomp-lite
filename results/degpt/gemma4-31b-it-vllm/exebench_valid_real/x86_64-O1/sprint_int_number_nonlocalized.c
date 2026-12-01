int uint_to_string(undefined1 *out_buf, uint value, int min_width, int force_sign)
{
  int out_len = 0; // Current index/length of the output string
  ulong abs_val = (ulong)value; // Value to be converted to string
  int effective_width = (min_width < 0) ? 0 : min_width; // Minimum padding/width constraint
  bool has_started = (min_width > 9); // Flag to track if digits have started being written
  int divisor = 1000000000; // Divisor to extract digits from left to right
  int digit_count = 10; // Loop counter for maximum 10 digits

  // Handle negative sign
  if ((int)value < 0) {
    *out_buf = 0x2d; // Store '-' character
    abs_val = (ulong)-(int)value; // Use absolute value
    out_len = 1;
  } 
  // Handle explicit positive sign request
  else if (force_sign != 0) {
    *out_buf = 0x2b; // Store '+' character
    out_len = 1;
  }

  do {
    int current_val = (int)abs_val;
    // Determine if the current digit should be written (based on value or padding)
    if (effective_width == digit_count || has_started || current_val / divisor != 0) {
      out_buf[out_len++] = (char)(current_val / divisor) + '0'; // Convert digit to ASCII
      has_started = true; // Mark that we have started writing significant digits
    } else {
      has_started = false;
    }
    
    abs_val = (ulong)((long)current_val % (long)divisor); // Move to the next digit
    divisor /= 10; // Reduce divisor by power of 10
    
    if (--digit_count == 0) {
      // Ensure at least one digit is written if the value was 0
      if (!has_started) {
        out_buf[out_len++] = 0x30; // Store '0' character
      }
      out_buf[out_len] = 0; // Null-terminate the string
      return out_len; // Return total length of the string
    }
  } while (true);
}
