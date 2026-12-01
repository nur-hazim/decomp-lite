char *ft_printf_double(double value, char *buffer, uint precision)
{
  char *current_ptr;
  char *end_ptr;
  char *temp_ptr;
  char temp_char;
  int digit;
  long integral_part;
  uint precision_val;
  double multiplier;

  current_ptr = buffer;
  if (value < 0.0) {
    *buffer = '-';
    value = -value; //fixed I2
    current_ptr = buffer + 1;
  }

  multiplier = 10000000000.0; //fixed I2 (Assuming DAT_00102018 is a precision multiplier)
  
  if ((int)precision < 0) {
    if (value < 10.0) { //fixed I2
      if ((long)value != 0) {
        precision_val = 6;
        goto CONVERT_INTEGRAL; //fixed I3
      }
      *current_ptr = '0';
      end_ptr = current_ptr + 1;
      precision_val = 6;
    }
    else if (10.0 <= value) { //fixed I2
      if (100.0 <= value) { //fixed I2
        if (value < 1000.0) { //fixed I2
          if ((long)value != 0) {
            precision_val = 3;
            goto CONVERT_INTEGRAL; //fixed I3
          }
          *current_ptr = '0';
          end_ptr = current_ptr + 1;
          precision_val = 3;
        }
        else {
          if (1000.0 <= value) { //fixed I2
            precision_val = (uint)(value < 10000.0); //fixed I2
            goto SET_PRECISION; //fixed I3
          }
          if ((long)value != 0) {
            precision_val = 2;
            goto CONVERT_INTEGRAL; //fixed I3
          }
          *current_ptr = '0';
          end_ptr = current_ptr + 1;
          precision_val = 2;
        }
      }
      else {
        if ((long)value != 0) {
          precision_val = 4;
          goto CONVERT_INTEGRAL; //fixed I3
        }
        *current_ptr = '0';
        end_ptr = current_ptr + 1;
        precision_val = 4;
      }
    }
    else {
      if ((long)value != 0) {
        precision_val = 5;
        goto CONVERT_INTEGRAL; //fixed I3
      }
      *current_ptr = '0';
      end_ptr = current_ptr + 1;
      precision_val = 5;
    }
  }
  else {
    precision_val = 13;
    if ((int)precision < 14) {
      precision_val = precision;
    }
    SET_PRECISION:
    if ((long)value == 0) {
      *current_ptr = '0';
      end_ptr = current_ptr + 1;
    }
    else {
      goto CONVERT_INTEGRAL;
    }
  }

  if (precision_val == 0) {
    temp_char = end_ptr[-1]; //fixed I1
    current_ptr = end_ptr - 1;
    goto FINALIZE;
  }

  current_ptr = end_ptr + 1;
  *end_ptr = '.';
  end_ptr = end_ptr + (ulong)(precision_val - 1) + 2;
  value = value - (double)(long)value;
  temp_ptr = current_ptr;
  do {
    digit = (int)(value * multiplier);
    *temp_ptr = (char)(digit + '0'); //fixed I2
    value = value * multiplier - (double)(int)digit;
    temp_ptr++;
  } while (end_ptr != temp_ptr);
  current_ptr = current_ptr + (precision_val - 1);

CONVERT_INTEGRAL:
  integral_part = (long)value;
  temp_ptr = current_ptr;
  do {
    end_ptr = temp_ptr + 1;
    long next_integral = integral_part / 10;
    *temp_ptr = (char)(integral_part % 10 + '0');
    integral_part = next_integral;
    temp_ptr = end_ptr;
  } while (integral_part != 0);

  if (current_ptr < end_ptr) {
    do {
      temp_char = temp_ptr[-1]; //fixed I1
      temp_ptr--;
      char swap = *current_ptr;
      *current_ptr = temp_char;
      *temp_ptr = swap;
      current_ptr++;
    } while (current_ptr < temp_ptr);
  }

FINALIZE:
  *end_ptr = '\0';
  while (true) {
    if (*current_ptr == '.') { //fixed I1
      current_ptr[1] = '0';
      return buffer;
    }
    if (*current_ptr != '0') break;
    *current_ptr = '\0';
    current_ptr--;
  }
  return buffer;
} //fixed
