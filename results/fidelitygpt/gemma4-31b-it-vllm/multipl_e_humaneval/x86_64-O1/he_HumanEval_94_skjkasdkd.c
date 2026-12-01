long calculate_digit_sum_of_max_prime(ulong *numbers, long count)
{
  ulong *end_ptr;
  ulong current_val;
  long result_sum;
  ulong max_prime;
  long divisor;

  if (count == 0) {
    return 0;
  }

  end_ptr = numbers + count;
  max_prime = 0;
  result_sum = 0;

  do {
    current_val = *numbers;
    if (current_val > 1) {
      bool is_prime = true;
      if (current_val >= 2 && current_val < 4) {
        // 2 and 3 are prime
      }
      else if ((current_val & 1) == 0 || (current_val % 3 == 0)) {
        is_prime = false;
      }
      else {
        if (current_val >= 25) {
          is_prime = true;
          for (divisor = 5; divisor * divisor <= current_val; ) {
            if (current_val % divisor == 0 || current_val % (divisor + 2) == 0) {
              is_prime = false;
              break;
            }
            divisor += 6;
          }
        } else {
          // Values between 4 and 24 that passed the 2,3 check (5, 7, 11, 13, 17, 19, 23)
          // are prime.
        }
      }

      if (is_prime && current_val > max_prime) {
        max_prime = current_val;
      }
    }
    numbers++;
  } while (numbers != end_ptr);

  if (max_prime < 1) {
    return 0;
  }

  result_sum = 0;
  while (max_prime > 0) {
    result_sum += (long)(max_prime % 10);
    max_prime /= 10;
  }

  return result_sum;
} //fixed
