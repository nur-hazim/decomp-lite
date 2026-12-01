char * ftoa(double value, char *buffer, int precision)
{
  char *current_pos = buffer;
  int unused_var;
  int actual_precision;
  double multiplier = DAT_00102018; // Likely 10.0 for decimal conversion

  // Handle negative numbers: add sign and convert to absolute value
  if (value < 0.0) {
    *buffer = '-';
    value = (double)((ulong)value ^ _DAT_00102000);
    current_pos = buffer + 1;
  }

  // Determine precision (number of decimal places)
  if (precision < 0) {
    // Dynamic precision based on the magnitude of param_1
    if (value < DAT_00102010) actual_precision = 6;
    else if (value < DAT_00102018) actual_precision = 5;
    else if (value < DAT_00102020) actual_precision = 4;
    else if (value < DAT_00102028) actual_precision = 3;
    else if (value < DAT_00102030) actual_precision = 2;
    else if (value < DAT_00102038) actual_precision = 1;
    else actual_precision = 0;
  } else {
    // Cap precision at 13
    actual_precision = (precision < 0xd) ? precision : 0xd;
  }

  char *fraction_start;
  // Convert integer part to string
  if ((long)value == 0) {
    *current_pos = '0';
    fraction_start = current_pos + 1;
  } else {
    long integer_part = (long)value;
    fraction_start = current_pos;
    // Extract digits in reverse order
    do {
      long next_digit = integer_part / 10;
      *fraction_start++ = (char)(integer_part - next_digit * 10 + '0');
      integer_part = next_digit;
    } while (integer_part != 0);

    // Reverse the integer string to correct order
    char *rev_start = current_pos;
    char *rev_end = fraction_start - 1;
    while (rev_start < rev_end) {
      char swap_char = *rev_start;
      *rev_start++ = *rev_end;
      *rev_end-- = swap_char;
    }
  }

  // Handle case where no decimal precision is required
  if (actual_precision == 0) {
    uint last_char = (uint)(unsigned char)fraction_start[-1];
    *fraction_start = '\0';
    char *trim_ptr = fraction_start;
    // Trim trailing zeros
    while (last_char == '0' && trim_ptr > buffer) {
      *(--trim_ptr) = '\0';
      last_char = (uint)(unsigned char)trim_ptr[-1];
    }
    if (last_char == '.') {
      trim_ptr[1] = '0';
    }
    return buffer;
  }

  // Convert fractional part to string
  *fraction_start = '.';
  double fractional_part = (value - (double)(long)value) * multiplier;
  for (int i = 1; i <= actual_precision; i++) {
    int digit = (int)fractional_part;
    fraction_start[i] = (char)(digit + '0');
    fractional_part = (fractional_part - (double)digit) * multiplier;
  }

  // Null-terminate and trim trailing zeros from the fractional part
  char *end_ptr = fraction_start + actual_precision + 1;
  uint last_char = (uint)(unsigned char)fraction_start[actual_precision];
  *end_ptr = '\0';
  
  char *trim_ptr = end_ptr;
  while (last_char == '0' && trim_ptr > fraction_start) {
    *(--trim_ptr) = '\0';
    last_char = (uint)(unsigned char)trim_ptr[-1];
  }
  // Ensure at least one zero remains if the result is just a decimal point
  if (last_char == '.') {
    trim_ptr[1] = '0';
  }

  return buffer;
}
