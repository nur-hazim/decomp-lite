char * ftoa(double value, char *buffer, uint precision)
{
  char *digit_ptr;
  char *current_ptr;
  char *end_ptr;
  uint actual_precision;
  double multiplier = DAT_00102018; // Store constant for multiplication (likely 10.0)

  current_ptr = buffer;
  // Handle negative numbers: add sign and convert to absolute value
  if (value < 0.0) {
    *buffer = '-';
    value = (double)((ulong)value ^ _DAT_00102000); // Bitwise flip for absolute value
    current_ptr = buffer + 1;
  }

  // Determine precision (number of decimal places)
  if ((int)precision < 0) {
    // Dynamic precision based on value ranges
    if (value < DAT_00102010) {
      actual_precision = 6;
    } else if (value < DAT_00102018) {
      actual_precision = 5;
    } else if (value < DAT_00102020) {
      actual_precision = 4;
    } else if (value < DAT_00102028) {
      actual_precision = 3;
    } else if (value < DAT_00102030) {
      actual_precision = 2;
    } else {
      actual_precision = (uint)(value < DAT_00102038);
    }
  } else {
    // Cap precision between 0 and 13
    actual_precision = ((int)precision < 0xe) ? precision : 0xd;
  }

  // Convert integer part to string
  if ((long)value == 0) {
    *current_ptr = '0';
    end_ptr = current_ptr + 1;
  } else {
    long int_part = (long)value;
    digit_ptr = current_ptr;
    // Extract digits in reverse order
    do {
      long next_int_part = int_part / 10;
      *digit_ptr = (char)(int_part - next_int_part * 10 + '0');
      int_part = next_int_part;
      digit_ptr++;
    } while (int_part != 0);
    end_ptr = digit_ptr;

    // Reverse the integer string to correct order
    char *start = current_ptr;
    char *end = digit_ptr - 1;
    while (start < end) {
      char tmp = *start;
      *start++ = *end;
      *end-- = tmp;
    }
  }

  DAT_00102018 = multiplier;

  // Handle case where no decimal precision is requested
  if (actual_precision == 0) {
    char lastChar = end_ptr[-1];
    current_ptr = end_ptr - 1;
    *end_ptr = '\0';
    // Trim trailing zeros
    while (lastChar == '0') {
      *current_ptr = '\0';
      current_ptr--;
      lastChar = current_ptr[-1];
    }
    if (lastChar == '.') {
      current_ptr[1] = '0';
    }
    return buffer;
  }

  // Process fractional part
  *end_ptr++ = '.';
  char *fracStart = end_ptr;
  value -= (double)(long)value; // Isolate fraction
  for (uint i = 0; i < actual_precision + 1; i++) {
    int digit = (int)(value * multiplier); // Extract digit by multiplying by 10
    *end_ptr++ = (char)(digit + '0');
    value = value * multiplier - (double)digit;
  }
  
  current_ptr = fracStart + (actual_precision - 1);
  *end_ptr = '\0';
  
  // Trim trailing zeros from the fractional part
  char lastDigit = end_ptr[-1];
  while (lastDigit == '0') {
    *current_ptr = '\0';
    current_ptr--;
    lastDigit = current_ptr[-1];
  }
  // Ensure at least one zero remains if the result is an integer
  if (lastDigit == '.') {
    current_ptr[1] = '0';
  }

  return buffer;
}
