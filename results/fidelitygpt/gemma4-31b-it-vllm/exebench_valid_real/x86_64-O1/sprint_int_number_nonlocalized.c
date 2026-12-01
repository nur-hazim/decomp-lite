int itoa_custom(char *buffer, int value, int precision, int show_plus)
{
  int pos = 0;
  int divisor = 1000000000;
  int digits_to_process = precision;
  bool has_written_digit = false;

  if (precision < 0) {
    digits_to_process = 0;
  }

  if (value < 0) {
    buffer[pos++] = '-';
    value = -value;
  }
  else if (show_plus != 0) {
    buffer[pos++] = '+';
  }

  for (int i = 10; i > 0; i--) {
    if (digits_to_process == i) {
      buffer[pos++] = (char)(value / divisor) + '0';
      has_written_digit = true;
    }
    else {
      if (has_written_digit || (value / divisor) != 0) {
        buffer[pos++] = (char)(value / divisor) + '0';
      }
      has_written_digit = (value / divisor) != 0;
    }
    value %= divisor;
    divisor /= 10;
  }

  if (!has_written_digit) {
    buffer[pos++] = '0';
  }
  
  buffer[pos] = '\0';
  return pos;
} //fixed
