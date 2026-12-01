char * ftoa(double value, char *buffer, int precision_in)
{
  int precision = precision_in;
  double val = value;
  char *ptr = buffer;

  // Cap maximum precision to 13 decimal places
  if (precision > 0xd) {
    precision = 0xd;
  }

  // Handle negative numbers: apply bitwise XOR mask and prepend minus sign
  if (value < 0.0) {
    val = (double)((ulong)value ^ NEGATIVE_MASK);
    *ptr++ = '-';
  }

  // If precision is negative, automatically determine precision based on value magnitude
  if (precision < 0) {
    if (THRESHOLD_6 <= val) {
      if (THRESHOLD_5_OR_TEN <= val) {
        if (THRESHOLD_4 <= val) {
          if (THRESHOLD_3 <= val) {
            if (THRESHOLD_2 <= val) {
              if (THRESHOLD_1 <= val) precision = 0;
              else precision = 1;
            } else precision = 2;
          } else precision = 3;
        } else precision = 4;
      } else precision = 5;
    } else precision = 6;
  }

  // Separate the integral part from the fractional part
  long integral = (long)val;
  val -= (double)integral;

  // Convert integral part to string
  if (integral == 0) {
    *ptr++ = '0';
  } else {
    char *start = ptr;
    // Extract digits in reverse order
    while (integral != 0) {
      *ptr++ = (char)(integral % 10) + '0';
      integral /= 10;
    }
    // Reverse the digits to correct the order
    char *end = ptr - 1;
    while (start < ptr && start < end) {
      char tmp = *start;
      *start++ = *end;
      *end-- = tmp;
    }
    ptr = (start < ptr) ? ptr : start; 
    ptr = (buffer + (ptr - buffer)); 
  }

  // Convert fractional part to string based on precision
  if (precision != 0) {
    *ptr++ = '.';
    while (precision > 0) {
      val *= THRESHOLD_5_OR_TEN; // Multiply by 10.0
      int digit = (int)val;
      *ptr++ = digit + '0';
      val -= (double)digit;
      precision--;
    }
  }

  // Null-terminate the string
  *ptr = '\0';

  // Trim trailing zeros from the fractional part
  while (ptr > buffer && *(ptr - 1) != '.' && *(ptr - 1) == '0') {
    *--ptr = '\0';
  }

  // If trimming left only a trailing decimal point, append a '0'
  if (*ptr == '\0' && ptr > buffer && *(ptr - 1) == '.') {
    *ptr = '0';
  }

  return buffer;
}
