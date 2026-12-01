char * ftoa(double value, char *buffer, uint precision)
{
  char *current_ptr = buffer;
  long integer_part;
  char *end_ptr;
  char digit;

  // Handle negative numbers: add sign and convert value to absolute
  if (value < 0.0) {
    value = (double)((ulong)value ^ _DAT_00102000);
    *buffer = '-';
    current_ptr = buffer + 1;
  }

  // Determine precision (param_3). If negative, calculate based on value magnitude
  if ((int)precision < 0) {
    precision = 6;
    if (DAT_00102010 <= value) {
      precision = 5;
      if (DAT_00102018 <= value) {
        precision = 4;
        if (DAT_00102020 <= value) {
          precision = 3;
          if (DAT_00102028 <= value) {
            precision = 2;
            if (DAT_00102030 <= value) {
              precision = (uint)(value < DAT_00102038);
            }
          }
        }
      }
    }
  } else if ((int)precision > 0xd) {
    // Cap maximum precision to 13
    precision = 0xd;
  }

  // Convert integer part to string
  integer_part = (long)value;
  char *digit_ptr = current_ptr;
  if (integer_part == 0) {
    *current_ptr = '0';
    end_ptr = current_ptr + 1;
  } else {
    // Extract digits in reverse order
    do {
      *digit_ptr = (char)(integer_part % 10) + '0';
      integer_part /= 10;
      digit_ptr++;
    } while (integer_part != 0);
    end_ptr = digit_ptr;
    // Reverse the digits to correct the order
    while (current_ptr < digit_ptr - 1) {
      digit = *current_ptr;
      *current_ptr++ = *(--digit_ptr);
      *digit_ptr = digit;
    }
  }

  // Convert fractional part to string based on precision
  if (precision != 0) {
    value -= (double)((long)value);
    *end_ptr++ = '.';
    do {
      digit = (char)(value * DAT_00102018); // Multiply by 10.0
      *end_ptr++ = digit + '0';
      value = value * DAT_00102018 - (double)(int)digit;
    } while (precision-- > 0);
  }

  // Null-terminate and trim trailing zeros
  *end_ptr = '\0';
  current_ptr = end_ptr - 1;
  while (current_ptr > buffer && *current_ptr == '0') {
    *current_ptr-- = '\0';
  }
  
  // Ensure that if the string ends in a decimal point, at least one '0' remains
  if (*(current_ptr + 1) == '\0' && *current_ptr == '.') {
    *(current_ptr + 1) = '0';
  }

  return buffer;
}
