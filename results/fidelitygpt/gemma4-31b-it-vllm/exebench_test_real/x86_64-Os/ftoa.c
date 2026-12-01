char *ft_ftoa(double value, char *str, uint precision)
{
  char temp;
  double multiplier;
  long integer_part;
  char *current_ptr;
  long remaining_val;
  char *start_ptr;
  char *end_ptr;
  long temp_long;

  start_ptr = str;
  if (value < 0.0) {
    *str = '-';
    value = -value; //fixed I2
    start_ptr = str + 1;
  }

  if ((int)precision < 0) {
    if (value < 10.0) precision = 1; //fixed I3, I2
    else if (value < 100.0) precision = 2; //fixed I3, I2
    else if (value < 1000.0) precision = 3; //fixed I3, I2
    else precision = 6; //fixed I3
  }
  else if (0xd < (int)precision) {
    precision = 0xd;
  }

  integer_part = (long)value;
  remaining_val = integer_part;
  current_ptr = start_ptr;

  if (integer_part == 0) {
    *current_ptr = '0';
    end_ptr = current_ptr + 1;
  }
  else {
    do {
      *current_ptr = (char)(remaining_val % 10) + '0';
      current_ptr++;
      remaining_val /= 10;
    } while (remaining_val != 0);
    end_ptr = current_ptr;

    // Reverse the integer part
    while (start_ptr < end_ptr) {
      temp = *start_ptr; //fixed I1, I4
      *start_ptr = *(end_ptr - 1); //fixed I1
      *(end_ptr - 1) = temp; //fixed I1
      start_ptr++;
      end_ptr--;
    }
    start_ptr = end_ptr; // Reset start_ptr for decimal part
  }
  
  // Correcting the pointer for the decimal point
  end_ptr = current_ptr;

  if (precision != 0) {
    *end_ptr = '.';
    multiplier = 10.0; //fixed I2
    temp_long = 0;
    value = value - (double)integer_part;
    do {
      temp = (char)(int)(value * multiplier);
      end_ptr[temp_long + 1] = temp + '0'; //fixed I1
      temp_long++;
      value = value * multiplier - (double)(int)temp;
    } while (precision != (uint)temp_long);
    end_ptr = end_ptr + (int)(precision + 1);
  }

  *end_ptr = '\0';

  // Remove trailing zeros
  while (end_ptr > str) {
    end_ptr--;
    if (*end_ptr != '0') break;
    *end_ptr = '\0';
  }

  if (*end_ptr == '\0' && (end_ptr > str && *(end_ptr - 1) == '.')) {
    *(end_ptr - 1) = '\0'; // Remove trailing dot
  }

  return str;
} //fixed
