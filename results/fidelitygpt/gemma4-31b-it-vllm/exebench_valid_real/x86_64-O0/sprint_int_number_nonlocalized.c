int itoa_custom(char *buffer, int value, int precision, int show_sign)
{
  bool has_digits = false;
  int digit;
  int current_precision;
  int abs_value;
  int pos;
  int divisor;
  
  pos = 0;
  divisor = 1000000000;
  current_precision = precision;
  if (precision < 0) {
    current_precision = 0;
  }
  has_digits = 9 < current_precision;
  if (value < 0) {
    pos = 1;
    buffer[0] = '-'; //fixed
    abs_value = -value;
  }
  else {
    abs_value = value;
    if (show_sign != 0) {
      pos = 1;
      buffer[0] = '+'; //fixed
    }
  }
  for (int i = 10; i != 0; i = i - 1) {
    if (current_precision == i) {
      has_digits = true;
    }
    digit = abs_value / divisor;
    abs_value = abs_value % divisor;
    if ((digit != 0) || (has_digits)) {
      buffer[pos] = (char)digit + '0';
      has_digits = true;
      pos = pos + 1;
    }
    divisor = divisor / 10;
  }
  if (!has_digits) {
    buffer[pos] = '0'; //fixed
    pos = pos + 1;
  }
  buffer[pos] = '\0';
  return pos;
} //fixed
