ulong get_largest_prime_factor(ulong n)
{
  ulong last_factor;
  ulong divisor = 3;

  // Handle even numbers: remove all factors of 2 and track the last prime factor found
  if ((n & 1) == 0) {
    do {
      last_factor = n;
      n /= 2;
    } while ((last_factor & 2) == 0);
    last_factor = 2;
  } else {
    last_factor = 0xffffffffffffffff;
  }

  // Trial division for odd numbers starting from 3
  if (n > 8) {
    do {
      // Divide out all occurrences of the current odd divisor
      while (n % divisor == 0) {
        last_factor = divisor;
        n /= divisor;
      }
      divisor += 2; // Increment to next odd number
    } while (divisor * divisor <= n); // Continue until square root of remaining value
  }

  // If the remaining value is 1, the last recorded factor was the largest prime factor
  if (n < 2) {
    n = last_factor;
  }

  return n; // Return the largest prime factor
}
