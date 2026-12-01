long calculate_digit_sum_of_max_prime(long array_ptr, long array_size)

{
  ulong current_val;
  ulong max_prime = 0;
  long i;
  long divisor;
  long digit_sum;
  
  i = 0;
  do {
    if (i == array_size) {
      digit_sum = 0;
      if (max_prime != 0) {
        while (max_prime > 0) {
          digit_sum = digit_sum + (long)(max_prime % 10);
          max_prime = max_prime / 10;
        }
      }
      return digit_sum;
    }
    current_val = ((ulong *)array_ptr)[i]; //fixed I1
    if (current_val > 1) {
      int is_prime = 1;
      if (current_val > 2) {
        if ((current_val & 1) == 0 || current_val % 3 == 0) {
          is_prime = 0; //fixed I3
        } else {
          for (divisor = 5; divisor * divisor <= (long)current_val; divisor = divisor + 6) {
            if (current_val % divisor == 0 || current_val % (divisor + 2) == 0) {
              is_prime = 0; //fixed I3
              break;
            }
          }
        }
      }
      if (is_prime) {
        if (current_val > max_prime) { //fixed I2
          max_prime = current_val;
        }
      }
    }
    i = i + 1;
  } while (true);
} //fixed
