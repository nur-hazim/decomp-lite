ulong get_largest_prime_factor(ulong n)
{
  ulong max_prime = 0xffffffffffffffff; // Stores the largest prime factor found
  ulong temp_n = n;            // Working copy of the input number
  ulong factor;

  // Remove all factors of 2
  while ((temp_n & 1) == 0) {
    max_prime = 2;
    temp_n /= 2;
  }

  // Check for odd factors starting from 3 up to the square root of the remaining number
  for (factor = 3; (long)(factor * factor) <= (long)temp_n; factor += 2) {
    // Divide out the current factor repeatedly
    while ((long)temp_n % (long)factor == 0) {
      max_prime = factor;
      temp_n /= factor;
    }
  }

  // If the remaining number is greater than 1, it is the largest prime factor
  if (temp_n > 1) {
    max_prime = temp_n;
  }

  return max_prime; // Return the largest prime factor
}
