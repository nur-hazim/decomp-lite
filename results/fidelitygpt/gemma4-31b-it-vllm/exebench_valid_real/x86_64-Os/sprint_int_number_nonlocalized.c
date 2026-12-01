int uint_to_string(char *dest, unsigned int value, int precision, int include_plus_sign)
{
  int length;
  int current_precision;
  int divisor;
  unsigned long temp_value;
  int digit;

  temp_value = (unsigned long)value;
  current_precision = precision;
  if (precision < 0) {
    current_precision = 0;
  }

  if ((int)value < 0) {
    *dest = '-';
    temp_value = (unsigned long)-(int)value;
  }
  else {
    length = 0;
    if (include_plus_sign != 0) {
      *dest = '+';
      length = 1;
    }
    else {
      length = 0;
    }
  }

  if ((int)value < 0 || include_plus_sign != 0) {
    length++;
  }

  divisor = 1000000000;
  for (int i = 10; i > 0; i--) {
    digit = (int)(temp_value / divisor);
    temp_value %= divisor;
    if (current_precision < i || digit != 0) {
      dest[length] = (char)(digit + '0');
      length++;
    }
    divisor /= 10;
  }

  if (length == 0) {
    dest[length] = '0';
    length++;
  }

  dest[length] = '\0';
  return length;
} //fixed
