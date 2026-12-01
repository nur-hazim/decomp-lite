char *ft_printf_float(double value, char *buffer, uint precision)
{
  char temp;
  long integer_part;
  double fractional_part;
  char *current_ptr;
  long remaining_int;
  char *digit_ptr;
  char *start_ptr;
  char *end_ptr;
  long temp_long;

  start_ptr = buffer;
  if (value < 0.0) {
    value = -value; //fixed I2
    start_ptr = buffer + 1;
    *buffer = '-';
  }

  if ((int)precision < 0) {
    precision = 6;
    if (value < 10.0) { //fixed I2
      precision = 5;
      if (value < 100.0) { //fixed I2
        precision = 4;
        if (value < 1000.0) { //fixed I2
          precision = 3;
          if (value < 10000.0) { //fixed I2
            precision = 2;
          }
        }
      }
    }
    if (value < 100000.0) { //fixed I2
      precision = (uint)(value < 1000000.0); //fixed I2
    }
  }
  else if (0xd < (int)precision) {
    precision = 0xd;
  }

  temp_long = (long)value;
  integer_part = temp_long;
  digit_ptr = start_ptr;

  if (temp_long == 0) {
    end_ptr = start_ptr + 1;
    *start_ptr = '0';
  }
  else {
    do {
      end_ptr = digit_ptr + 1;
      remaining_int = integer_part / 10;
      *digit_ptr = (char)(integer_part % 10) + '0';
      integer_part = remaining_int;
      digit_ptr = end_ptr;
    } while (remaining_int != 0);

    if (start_ptr < end_ptr) {
      while (start_ptr < digit_ptr) {
        temp = *digit_ptr;
        *digit_ptr = *start_ptr;
        *start_ptr = temp;
        start_ptr++;
        digit_ptr--;
      }
    }
  }

  if (precision != 0) {
    fractional_part = value - (double)temp_long; //fixed I4
    *end_ptr = '.';
    double multiplier = 10.0; //fixed I2
    current_ptr = end_ptr + 1;
    for (uint i = 0; i < precision; i++) { //fixed I3
      temp = (char)(int)(fractional_part * multiplier);
      *current_ptr = temp + '0';
      fractional_part = (fractional_part * multiplier) - (double)(int)temp;
      current_ptr++;
    }
    end_ptr = current_ptr;
  }

  *end_ptr = '\0';
  current_ptr = end_ptr - 1;
  temp = *current_ptr; //fixed I1
  while (current_ptr > start_ptr && temp == '0') {
    *current_ptr = '\0';
    current_ptr--;
    temp = *current_ptr;
  }

  if (*(current_ptr + 1) == '\0' && temp == '.') { //fixed I1
    *(current_ptr + 1) = '0'; //fixed I1
  }

  return buffer;
} //fixed
