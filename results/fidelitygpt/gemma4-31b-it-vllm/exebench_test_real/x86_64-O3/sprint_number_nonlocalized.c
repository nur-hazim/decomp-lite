int double_to_string(double value, char *buffer)
{
  int integer_part;
  int index;
  int digit;
  unsigned int fractional_part;
  int length;
  char *ptr;

  integer_part = (int)value;
  index = 0;
  if (value < 0.0) {
    buffer[index++] = '-'; //fixed I2
    if (integer_part == 0) {
      // Handle -0.x case
    } else {
      integer_part = -integer_part;
    }
  }

  if (integer_part == 0) {
    buffer[index++] = '0'; //fixed I2
  } else {
    // Deconstruct integer part into digits
    if (integer_part >= 1000000000) {
      buffer[index++] = (char)(integer_part / 1000000000) + '0';
      integer_part %= 1000000000;
    }
    if (integer_part >= 100000000) {
      buffer[index++] = (char)(integer_part / 100000000) + '0';
      integer_part %= 100000000;
    }
    if (integer_part >= 10000000) {
      buffer[index++] = (char)(integer_part / 10000000) + '0';
      integer_part %= 10000000;
    }
    if (integer_part >= 1000000) {
      buffer[index++] = (char)(integer_part / 1000000) + '0';
      integer_part %= 1000000;
    }
    if (integer_part >= 100000) {
      buffer[index++] = (char)(integer_part / 100000) + '0';
      integer_part %= 100000;
    }
    if (integer_part >= 10000) {
      buffer[index++] = (char)(integer_part / 10000) + '0';
      integer_part %= 10000;
    }
    if (integer_part >= 1000) {
      buffer[index++] = (char)(integer_part / 1000) + '0';
      integer_part %= 1000;
    }
    if (integer_part >= 100) {
      buffer[index++] = (char)(integer_part / 100) + '0';
      integer_part %= 100;
    }
    if (integer_part >= 10) {
      buffer[index++] = (char)(integer_part / 10) + '0';
      integer_part %= 10;
    }
    buffer[index++] = (char)integer_part + '0';
  } //fixed I3, I4

  fractional_part = (unsigned int)((value - (double)integer_part) * 1000000000.0); //fixed I6
  if (fractional_part == 0) {
    buffer[index] = '\0';
    return index;
  }

  buffer[index++] = '.'; //fixed I2
  
  // Extract 9 digits of precision
  int temp_frac = fractional_part;
  buffer[index++] = (char)(temp_frac / 100000000) + '0';
  temp_frac %= 100000000;
  buffer[index++] = (char)(temp_frac / 10000000) + '0';
  temp_frac %= 10000000;
  buffer[index++] = (char)(temp_frac / 1000000) + '0';
  temp_frac %= 1000000;
  buffer[index++] = (char)(temp_frac / 100000) + '0';
  temp_frac %= 100000;
  buffer[index++] = (char)(temp_frac / 10000) + '0';
  temp_frac %= 10000;
  buffer[index++] = (char)(temp_frac / 1000) + '0';
  temp_frac %= 1000;
  buffer[index++] = (char)(temp_frac / 100) + '0';
  temp_frac %= 100;
  buffer[index++] = (char)(temp_frac / 10) + '0';
  buffer[index++] = (char)(temp_frac % 10) + '0';
  buffer[index] = '\0'; //fixed I4

  // Remove trailing zeros
  length = index;
  ptr = &buffer[length - 1]; //fixed I4
  do {
    if (*ptr != '0') {
      return length;
    }
    *ptr = '\0';
    ptr--; //fixed I4
    length--;
  } while (length > 0 && *ptr != '.');

  return length;
}
