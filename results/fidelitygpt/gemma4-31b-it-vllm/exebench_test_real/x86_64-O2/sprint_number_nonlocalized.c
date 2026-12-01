int double_to_string(double value, char *buffer)
{
  int integer_part;
  int digit;
  int divisor;
  int length;
  int fractional_part;
  int i;
  bool has_started;
  
  integer_part = (int)value;
  length = 0;
  divisor = 1000000000;
  has_started = false;

  if (value < 0.0) {
    buffer[length++] = '-'; //fixed I2
    if (-1 < -integer_part) {
      integer_part = -integer_part;
    } else {
      integer_part = -integer_part;
    }
  } else {
    // Use absolute value for processing
  }

  // Process integer part
  for (i = 0; i < 10; i++) {
    digit = integer_part / divisor;
    integer_part = integer_part % divisor;
    if (has_started || digit != 0) {
      buffer[length++] = (char)(digit + '0'); //fixed I1, I4
      has_started = true;
    }
    divisor = divisor / 10;
  }

  if (!has_started) {
    buffer[length++] = '0'; //fixed I1, I2
  }

  // Process fractional part
  fractional_part = (int)((value - (double)((int)value)) * 1000000000.0); //fixed I6
  if (fractional_part < 0) {
    fractional_part = -fractional_part;
  } else if (fractional_part == 0) {
    buffer[length] = '\0';
    return length;
  }

  buffer[length++] = '.'; //fixed I2
  divisor = 100000000;
  
  for (i = 0; i < 9; i++) {
    digit = fractional_part / divisor;
    fractional_part = fractional_part % divisor;
    buffer[length++] = (char)(digit + '0'); //fixed I1, I4
    divisor = divisor / 10;
  }

  buffer[length] = '\0';
  
  // Remove trailing zeros
  int end = length - 1;
  while (end > 0 && buffer[end] == '0') {
    buffer[end] = '\0';
    end--;
  }
  
  // If the decimal point is now the last character, remove it
  if (end > 0 && buffer[end] == '.') {
    buffer[end] = '\0';
    end--;
  }

  return end + 1; //fixed I5
}
