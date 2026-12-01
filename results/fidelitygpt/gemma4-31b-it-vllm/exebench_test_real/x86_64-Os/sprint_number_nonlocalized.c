int double_to_string(double value, char *buffer)
{
  int integer_part;
  int fractional_part;
  int pos;
  int digit;
  int divisor;
  bool has_started;
  int i;

  integer_part = (int)value;
  pos = 0;
  int abs_integer = integer_part;

  if (value < 0.0) {
    buffer[pos++] = '-'; //fixed I2
    if (-1 < -integer_part) {
      abs_integer = -integer_part;
    } else {
      abs_integer = -integer_part;
    }
  } else {
    abs_integer = integer_part;
  }

  divisor = 1000000000;
  has_started = false;
  for (i = 10; i > 0; i--) { //fixed I3
    digit = abs_integer / divisor;
    abs_integer %= divisor;
    if (has_started || digit != 0) {
      buffer[pos++] = (char)(digit + '0'); //fixed I1
      has_started = true;
    }
    divisor /= 10;
  }

  if (!has_started) {
    buffer[pos++] = '0'; //fixed I1, I2
  }

  fractional_part = (int)((value - (double)integer_part) * 1000000000.0); //fixed I6
  if (fractional_part < 0) {
    fractional_part = -fractional_part;
  }

  if (fractional_part == 0) {
    buffer[pos] = '\0';
    return pos;
  }

  buffer[pos++] = '.'; //fixed I2
  divisor = 100000000;
  for (i = 0; i < 9; i++) { //fixed I3
    digit = fractional_part / divisor;
    fractional_part %= divisor;
    buffer[pos++] = (char)(digit + '0'); //fixed I1
    divisor /= 10;
  }
  buffer[pos] = '\0';

  // Remove trailing zeros
  int end = pos - 1;
  while (end > 0 && buffer[end] == '0') { //fixed I4
    buffer[end] = '\0';
    end--;
  }

  // Remove trailing dot if no decimals left
  if (end > 0 && buffer[end] == '.') {
    buffer[end] = '\0';
    end--;
  }

  return end + 1; //fixed I5
}
