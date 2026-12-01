int double_to_string(double value, char *buffer)
{
  int integer_part;
  int digit;
  int index;
  int divisor;
  bool has_started;
  int fractional_part;

  integer_part = (int)value;
  index = 0;
  if (value < 0.0) {
    buffer[index] = '-'; //fixed
    if (integer_part > 0) {
      integer_part = -integer_part;
    } else {
      integer_part = -integer_part;
    }
    index = 1;
  }

  divisor = 1000000000;
  has_started = false; //fixed
  for (int i = 10; i > 0; i--) { //fixed
    digit = integer_part / divisor;
    integer_part = integer_part % divisor;
    if (has_started || digit != 0) { //fixed
      buffer[index] = (char)digit + '0';
      index = index + 1;
      has_started = true; //fixed
    }
    divisor = divisor / 10;
  }

  if (!has_started) { //fixed
    buffer[index] = '0'; //fixed
    index = index + 1;
  }

  fractional_part = (int)((value - (double)integer_part) * 1000000000.0); //fixed
  if (fractional_part < 0) {
    fractional_part = -fractional_part;
  } else if (fractional_part == 0) {
    buffer[index] = '\0';
    return index;
  }

  buffer[index] = '.'; //fixed
  index = index + 1;
  divisor = 100000000; //fixed
  for (int i = 0; i < 9; i++) { //fixed
    digit = fractional_part / divisor;
    fractional_part = fractional_part % divisor;
    buffer[index] = (char)digit + '0'; //fixed
    divisor = divisor / 10; //fixed
    index = index + 1; //fixed
  }

  buffer[index] = '\0';
  int end_pos = index - 1;
  while (end_pos > 0 && buffer[end_pos] == '0') { //fixed
    buffer[end_pos] = '\0'; //fixed
    end_pos = end_pos - 1; //fixed
  }

  return end_pos + 1;
} //fixed
