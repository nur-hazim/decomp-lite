int itoa_custom(char *buffer, unsigned int value, int precision, int show_plus)
{
  int pos;
  int divisor;
  int digits_left;
  bool leading_zero_skipped;
  int digit;

  precision = (precision < 0) ? 0 : precision;
  leading_zero_skipped = (precision > 9);

  if ((int)value < 0) {
    buffer[0] = '-';
    value = (unsigned int)-(int)value;
    pos = 1;
  }
  else {
    pos = 0;
    if (show_plus != 0) {
      buffer[0] = '+';
      pos = 1;
    }
  }

  divisor = 1000000000;
  digits_left = 10;

  do {
    digit = (int)(value / divisor);
    value %= divisor;

    if ((precision == digits_left) || (leading_zero_skipped || digit != 0)) {
      if (digit != 0) {
        leading_zero_skipped = true;
      }
      buffer[pos++] = (char)(digit + '0');
    }
    divisor /= 10;
    digits_left--;
  } while (digits_left != 0);

  if (!leading_zero_skipped) {
    buffer[pos++] = '0';
  }

  buffer[pos] = '\0';
  return pos;
} //fixed
