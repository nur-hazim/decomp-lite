ulong get_largest_prime_factor(ulong n)
{
  ulong max_prime = 0xffffffffffffffff; // Stores the largest prime factor found
  ulong factor;

  // Handle the factor of 2 separately to allow incrementing by 2 in the loop
  while ((n & 1) == 0) {
    max_prime = 2;
    n /= 2;
  }

  // Check odd numbers starting from 3 up to the square root of the remaining value
  for (factor = 3; factor * factor <= n; factor += 2) {
    if (n % factor == 0) {
      max_prime = factor; // Update largest prime factor
      // Remove all occurrences of this prime factor
      while (n % factor == 0) {
        n /= factor;
      }
    }
  }

  // If param_1 is still > 1, the remaining value is the largest prime factor
  if (n < 2) {
    return max_prime;
  }
  return n;
}
