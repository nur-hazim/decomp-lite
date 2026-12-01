ulong get_largest_prime_factor(ulong n)
{
  ulong divisor = 3;
  ulong max_factor;

  // Handle even numbers: divide by 2 until odd and track 2 as a factor
  if ((n & 1) == 0) {
    do {
      n /= 2;
    } while ((n & 1) == 0);
    max_factor = 2;
  } else {
    max_factor = 0xffffffffffffffff;
  }

  // Trial division for odd factors starting from 3
  if (n > 8) {
    do {
      while (n % divisor == 0) {
        max_factor = divisor; // Track the largest prime factor found
        n /= divisor;
      }
      divisor += 2; // Skip even numbers
    } while (divisor * divisor <= n);
  }

  // If the remaining param_1 is 1, the largest factor was the last uVar2
  if (n < 2) {
    n = max_factor;
  }

  return n; // Return the largest prime factor
}
