long get_max_prime_digit_sum(long array_ptr, ulong array_size)

{
  ulong max_prime = 0xffffffffffffffff;
  ulong index = 0;
  long digit_sum;
  ulong current_val;
  bool is_prime;
  long i;

  while (index < array_size) {
    current_val = ((ulong *)array_ptr)[index]; //fixed I1
    if (current_val > 1) {
      is_prime = true;
      if (current_val == 2 || current_val == 3) {
        is_prime = true;
      }
      else if ((current_val & 1) == 0 || current_val % 3 == 0) {
        is_prime = false;
      }
      else {
        for (i = 5; i * i <= (long)current_val; i = i + 6) {
          if ((long)current_val % i == 0 || (long)current_val % (i + 2) == 0) {
            is_prime = false;
            break;
          }
        }
      }
      if (is_prime && (max_prime == 0xffffffffffffffff || max_prime < current_val)) {
        max_prime = current_val;
      }
    }
    index = index + 1;
  } //fixed I3

  if (max_prime == 0xffffffffffffffff) {
    return 0;
  }

  digit_sum = 0;
  for (ulong temp = max_prime; temp > 0; temp = temp / 10) {
    digit_sum = digit_sum + (long)(temp % 10);
  }
  return digit_sum; //fixed I4, I5
}
