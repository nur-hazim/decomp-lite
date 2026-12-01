ulong get_prime_factors(uint number, long factors_buffer)
{
  ulong factor_count = 0; // Counter for the number of prime factors found
  // Predefined list of small prime numbers to check first
  uint small_primes[] = {0x35, 0x2f, 0x2b, 0x29, 0x25, 0x1f, 0x1d, 0x17, 0x13, 0x11, 0xd, 0xb, 8, 7, 5, 4, 3, 2};
  int small_primes_count = sizeof(divisors) / sizeof(small_primes[0]);

  // Trial division using the predefined divisors list
  for (int idx = 0; idx < small_primes_count; idx++) {
    uint divisor = small_primes[idx];
    while (number != 0 && number % divisor == 0) {
      factor_count++;
      // Store the factor in the output buffer pointed to by param_2
      *(uint *)(factors_buffer + (factor_count - 1) * 4) = divisor;
      number /= divisor;
    }
  }

  // If the remaining value is still greater than 31, continue factoring
  if (number > 0x1f) {
    int candidate = 0xb; // Starting candidate for prime factorization
    while (number > 1) {
      // Check if current candidate iVar7 is a factor
      if (number % candidate == 0) {
        while (number % candidate == 0) {
          factor_count++;
          *(uint *)(factors_buffer + (factor_count - 1) * 4) = candidate;
          number /= candidate;
        }
      }
      // Check if (iVar7 + 2) is a factor (optimizing for prime candidates)
      int next_candidate = candidate + 2;
      if (number % next_candidate == 0) {
        while (number % next_candidate == 0) {
          factor_count++;
          *(uint *)(factors_buffer + (factor_count - 1) * 4) = next_candidate;
          number /= next_candidate;
        }
      }
      candidate += 6; // Increment by 6 to skip multiples of 2 and 3
    }
  }

  // Return the total count of prime factors (masked to 32-bit)
  return factor_count & 0xffffffff;
}
