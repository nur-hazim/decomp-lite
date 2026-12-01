long get_digit_sum_of_max_prime(long array_ptr, long target_index)
{
  ulong max_prime = 0xffffffffffffffff; // Initialize max_val to sentinel value
  long current_index = 0;

  do {
    // Check if the current index matches the target index (param_2)
    if (target_index == current_index) {
      long digit_sum = 0;
      // If a prime was found, calculate the sum of its digits
      if (max_prime != 0xffffffffffffffff) {
        while (max_prime > 0) {
          digit_sum += max_prime % 10;
          max_prime /= 10;
        }
      }
      return digit_sum;
    }

    // Retrieve 64-bit value from the array at param_1
    ulong current_val = *(ulong *)(array_ptr + current_index * 8);
    
    // Prime number check
    if (current_val > 1) {
      int is_prime_flag = 1;
      if (current_val > 2) {
        // Eliminate even numbers and multiples of 3
        if ((current_val & 1) == 0 || current_val % 3 == 0) {
          is_prime_flag = 0;
        } else {
          // Trial division using 6k +/- 1 optimization
          for (long divisor = 5; divisor * divisor <= (long)current_val; divisor += 6) {
            if (current_val % divisor == 0 || current_val % (divisor + 2) == 0) {
              is_prime_flag = 0;
              break;
            }
          }
        }
      }

      // Update max_val if the current number is prime and larger than previous primes
      if (is_prime_flag) {
        if (max_prime == 0xffffffffffffffff || current_val > max_prime) {
          max_prime = current_val;
        }
      }
    }
    current_index++;
  } while (true);
}
