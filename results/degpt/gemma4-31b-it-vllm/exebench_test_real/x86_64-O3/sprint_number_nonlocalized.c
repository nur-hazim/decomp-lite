int double_to_string(double value, undefined1 *buffer)
{
  int int_part;
  int remainder;
  int buffer_idx;
  double int_part_double;
  uint frac_part;
  uint frac_rem;
  uint frac_temp;

  // Extract integer part of the double
  int_part = (int)value;
  int_part_double = (double)int_part;
  buffer_idx = 0; // Buffer index pointer

  // Handle negative numbers
  if (value < 0.0) {
    buffer[0] = 0x2d; // Append '-' sign
    if (-1 < -int_part) {
      int_part = -int_part; // Convert to absolute value
    }
    buffer_idx = 1;
  }

  // Integer to String conversion (Manual digit extraction)
  remainder = int_part % 1000000000;
  if (int_part / 1000000000 == 0) {
    // Skip leading zeros for numbers smaller than 1 billion
    if (remainder / 100000000 == 0) {
      int_part = (remainder % 100000000) / 10000000;
      remainder = (remainder % 100000000) % 10000000;
      if (int_part == 0) {
        int_part = remainder / 1000000;
        remainder = remainder % 1000000;
        if (int_part == 0) {
          int_part = remainder / 100000;
          remainder = remainder % 100000;
          if (int_part == 0) {
            int_part = remainder / 10000;
            remainder = remainder % 10000;
            if (int_part == 0) {
              int_part = remainder / 1000;
              remainder = remainder % 1000;
              if (int_part == 0) {
                int_part = remainder / 100;
                remainder = remainder % 100;
                if (int_part == 0) {
                  int_part = remainder / 10;
                  remainder = remainder % 10;
                  if (int_part == 0) {
                    if (remainder == 0) {
                      buffer[buffer_idx] = 0x30; // Handle case where value is 0
                      goto LAB_0010128e;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  } else {
    buffer[buffer_idx++] = (char)(int_part / 1000000000) + '0';
  }

  // Append remaining integer digits to buffer
  buffer[buffer_idx++] = (char)(remainder / 100000000) + '0';
  int_part = (remainder % 100000000) / 10000000;
  remainder = (remainder % 100000000) % 10000000;
  buffer[buffer_idx++] = (char)int_part + '0';
  int_part = remainder / 1000000;
  remainder = remainder % 1000000;
  buffer[buffer_idx++] = (char)int_part + '0';
  int_part = remainder / 100000;
  remainder = remainder % 100000;
  buffer[buffer_idx++] = (char)int_part + '0';
  int_part = remainder / 10000;
  remainder = remainder % 10000;
  buffer[buffer_idx++] = (char)int_part + '0';
  int_part = remainder / 1000;
  remainder = remainder % 1000;
  buffer[buffer_idx++] = (char)int_part + '0';
  int_part = remainder / 100;
  remainder = remainder % 100;
  buffer[buffer_idx++] = (char)int_part + '0';
  int_part = remainder / 10;
  remainder = remainder % 10;
  buffer[buffer_idx++] = (char)int_part + '0';
  buffer[buffer_idx++] = (char)remainder + '0';

LAB_0010128e:
  // Calculate fractional part (param_1 - integer_part) * scaling_factor
  frac_part = (uint)((value - int_part_double) * _DAT_00102000);
  if ((int)frac_part < 0) {
    frac_part = -frac_part;
  } else if (frac_part == 0) {
    buffer[buffer_idx] = 0; // Null terminate if no fraction
    return buffer_idx;
  }

  // Append decimal point and fractional digits
  buffer[buffer_idx++] = 0x2e; // Append '.'
  buffer[buffer_idx++] = (char)(frac_part / 100000000) + '0';
  frac_rem = (frac_part % 100000000) % 10000000;
  buffer[buffer_idx++] = (char)((frac_part % 100000000) / 10000000) + '0';
  buffer[buffer_idx++] = (char)(frac_rem / 1000000) + '0';
  frac_rem = frac_rem % 1000000;
  frac_part = frac_rem >> 5;
  frac_rem = frac_rem + (frac_part / 0xc35) * -100000;
  buffer[buffer_idx++] = (char)(frac_part / 0xc35) + '0';
  frac_temp = frac_rem % 10000;
  buffer[buffer_idx++] = (char)(frac_rem / 10000) + '0';
  frac_part = frac_temp % 1000;
  buffer[buffer_idx++] = (char)(frac_temp / 1000) + '0';
  frac_rem = frac_part % 100;
  buffer[buffer_idx++] = (char)(frac_part / 100) + '0';
  buffer[buffer_idx++] = (char)(frac_rem / 10) + '0';
  buffer[buffer_idx++] = (char)(frac_rem % 10) + '0';
  buffer[buffer_idx] = 0; // Null terminate

  // Trim trailing zeros from the fractional part
  while (buffer_idx > 0 && buffer[buffer_idx - 1] == '0') {
    buffer[--buffer_idx] = '\0';
  }
  return buffer_idx + 1; // Return total length of string
}
