int convert_double_to_string(double value, char *buffer)
{
  int pos;
  int integer_part;
  int fractional_part;
  int divisor;
  int digit;
  bool has_digits;

  has_digits = false;
  pos = 0;
  divisor = 1000000000;
  integer_part = (int)value;

  if (value < 0.0) {
    buffer[pos++] = '-'; //fixed
    if (integer_part < 0) {
      integer_part = -integer_part;
    }
  }

  for (int i = 10; i != 0; i--) {
    digit = integer_part / divisor; //fixed
    integer_part = integer_part % divisor;
    if ((digit != 0) || (has_digits)) {
      buffer[pos++] = (char)digit + '0'; //fixed
      has_digits = true;
    }
    divisor = divisor / 10;
  }

  if (!has_digits) {
    buffer[pos++] = '0'; //fixed
  }

  divisor = 100000000;
  fractional_part = (int)((value - (double)((int)value)) * 1000000000.0);
  if (fractional_part < 0) {
    fractional_part = -fractional_part;
  }

  if (fractional_part == 0) {
    buffer[pos] = '\0'; //fixed
  }
  else {
    buffer[pos++] = '.'; //fixed
    for (int i = 9; i != 0; i--) { //fixed
      digit = fractional_part / divisor; //fixed
      fractional_part = fractional_part % divisor;
      buffer[pos++] = (char)digit + '0'; //fixed
      divisor = divisor / 10;
    }
    buffer[pos] = '\0'; //fixed
    
    while (pos > 0 && buffer[pos - 1] == '0') { //fixed
      buffer[--pos] = '\0';
    }
  }
  return pos;
} //fixed
