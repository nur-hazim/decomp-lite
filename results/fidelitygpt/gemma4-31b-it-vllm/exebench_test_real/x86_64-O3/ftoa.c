char *ft_printf_double(double value, char *buffer, int precision)
{
  char *current_ptr;
  char *start_ptr;
  char *end_ptr;
  char *temp_ptr;
  int digits_count;
  long integer_part;
  double fractional_part;
  double multiplier = 10.0; // Fixed I2: DAT_00102018
  unsigned int last_digit;

  current_ptr = buffer;
  if (value < 0.0) {
    *buffer = '-';
    value = -value; // Fixed I2: XOR with DAT_00102000 is a floating point sign flip
    current_ptr = buffer + 1;
  }

  if (precision < 0) {
    // Determine precision based on value magnitude (Fixed I2, I3, I4)
    if (value < 1000000.0) { // Fixed I2: DAT_00102010
      digits_count = 6;
    } else if (value >= 1000000000.0) { // Fixed I2: DAT_00102018
      if (value >= 1000000000000.0) { // Fixed I2: DAT_00102020
        if (value < 1000000000000000.0) { // Fixed I2: DAT_00102028
          digits_count = 3;
        } else {
          if (value >= 10000000000000000.0) { // Fixed I2: DAT_00102030
            digits_count = (value < 100000000000000000.0) ? 1 : 0; // Fixed I2: DAT_00102038
          } else {
            digits_count = 2;
          }
        }
      } else {
        digits_count = 4;
      }
    } else {
      digits_count = 5;
    }
  } else {
    digits_count = (precision < 13) ? precision : 13;
  }

  integer_part = (long)value;
  if (integer_part == 0) {
    *current_ptr = '0';
    end_ptr = current_ptr + 1;
  } else {
    start_ptr = current_ptr;
    long temp_int = integer_part;
    do {
      *current_ptr = (temp_int % 10) + '0'; // Fixed I2
      current_ptr++;
      temp_int /= 10;
    } while (temp_int != 0);

    // Reverse the integer string (Fixed I1, I4)
    temp_ptr = current_ptr - 1;
    while (start_ptr < temp_ptr) {
      char tmp = *start_ptr;
      *start_ptr = *temp_ptr;
      *temp_ptr = tmp;
      start_ptr++;
      temp_ptr--;
    }
    end_ptr = current_ptr;
  }

  if (digits_count == 0) {
    last_digit = (unsigned int)end_ptr[-1]; // Fixed I1
    current_ptr = end_ptr;
    goto finalize;
  }

  *end_ptr = '.';
  fractional_part = (value - (double)integer_part) * multiplier;
  
  // Unrolled loop for precision (Fixed I1, I3, I4)
  for (int i = 1; i <= digits_count; i++) {
    int digit = (int)fractional_part;
    end_ptr[i] = digit + '0'; // Fixed I2
    fractional_part = (fractional_part - digit) * multiplier;
  }
  
  current_ptr = end_ptr + digits_count + 1;
  temp_ptr = end_ptr + digits_count;

finalize:
  *current_ptr = '\0';
  
  // Remove trailing zeros (Fixed I1, I4)
  while (temp_ptr > end_ptr && *temp_ptr == '0') {
    *temp_ptr = '\0';
    temp_ptr--;
  }
  
  if (temp_ptr == end_ptr) {
    *temp_ptr = '\0'; // Remove trailing dot
  }

  return buffer;
}
