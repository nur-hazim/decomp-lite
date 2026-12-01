long find_largest_prime_digit_sum(unsigned long *numbers, long count)
{
  unsigned long *end_ptr;
  long sum;
  unsigned long current_val;
  unsigned long max_prime;
  long i;
  long candidate;
  long next_candidate;

  if (count == 0) {
    return 0;
  }

  end_ptr = numbers + count;
  max_prime = 0;

  do {
    current_val = *numbers;
    while (current_val < 2) {
      numbers = numbers + 1;
      if (end_ptr == numbers) goto calculate_sum;
      current_val = *numbers;
    }

    if (current_val > 3) {
      // Check if current_val is prime using optimized checks
      if (((current_val & 1) != 0) && (current_val % 3 != 0)) { //fixed I2
        if (current_val >= 25) {
          if ((current_val % 5 != 0) && (current_val % 7 != 0)) { //fixed I2
            sum = 5;
            do {
              candidate = sum + 6;
              if (candidate * candidate > current_val) break;
              if (current_val % candidate == 0) goto check_max;
              next_candidate = candidate + 2;
              if (current_val % next_candidate == 0) goto check_max;
              sum = candidate;
            } while (1);
          }
        }
      }
      // If not prime, move to next
      numbers = numbers + 1;
      if (end_ptr == numbers) goto calculate_sum;
      current_val = *numbers;
      continue;
    }

    check_max:
    if (max_prime == 0 || current_val > max_prime) {
      max_prime = current_val;
    }
    numbers = numbers + 1;
  } while (numbers != end_ptr);

calculate_sum:
  sum = 0;
  if (max_prime > 0) {
    while (max_prime > 0) { //fixed I3, I4
      sum = sum + (max_prime % 10);
      max_prime = max_prime / 10;
    }
  }
  return sum;
} //fixed
