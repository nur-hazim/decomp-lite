char *ft_ftoa(double value, char *str, int precision)
{
  char *current_ptr;
  char temp_char;
  int prec = precision;
  double abs_value = value;
  char *ptr = str;
  char *end_ptr;
  long integer_part;

  if (prec > 13) {
    prec = 13;
  }

  if (value < 0.0) {
    abs_value = -value; //fixed I2
    *ptr = '-';
    ptr++;
  }

  if (prec < 0) {
    if (1e-1 <= abs_value) { //fixed I2
      if (1e-2 <= abs_value) { //fixed I2
        if (1e-3 <= abs_value) { //fixed I2
          if (1e-4 <= abs_value) { //fixed I2
            if (1e-5 <= abs_value) { //fixed I2
              if (1e-6 <= abs_value) { //fixed I2
                prec = 0;
              }
              else {
                prec = 1;
              }
            }
            else {
              prec = 2;
            }
          }
          else {
            prec = 3;
          }
        }
        else {
          prec = 4;
        }
      }
      else {
        prec = 5;
      }
    }
    else {
      prec = 6;
    }
  }

  integer_part = (long)abs_value;
  abs_value = abs_value - (double)integer_part;

  if (integer_part == 0) {
    *ptr = '0'; //fixed I1
    ptr++;
  }
  else {
    end_ptr = ptr;
    while (integer_part != 0) { //fixed I3, I4
      *end_ptr = (char)(integer_part % 10) + '0'; //fixed I1
      end_ptr++;
      integer_part = integer_part / 10;
    }
    while (ptr < end_ptr) {
      end_ptr--;
      temp_char = *end_ptr; //fixed I1
      *end_ptr = *ptr; //fixed I1
      *ptr = temp_char; //fixed I1
      ptr++;
    }
  }

  if (prec != 0) {
    *ptr = '.'; //fixed I1
    while (prec > 0) { //fixed I3
      ptr++;
      abs_value = 10.0 * abs_value; //fixed I2
      temp_char = (char)(int)abs_value;
      *ptr = temp_char + '0'; //fixed I1
      abs_value = abs_value - (double)(int)temp_char;
      prec--;
    }
  }

  *ptr = '\0'; //fixed I1
  while (ptr > str && * (ptr - 1) == '0' && *(ptr - 2) != '.') { //fixed I1, I4
    *ptr = '\0'; //fixed I1
    ptr--;
  }

  if (*ptr == '0' && *(ptr - 1) == '.') { //fixed I1
    *ptr = '0'; //fixed I1
  }

  return str;
} //fixed
