ulong get_largest_proper_divisor(ulong n)
{
  long divisor;

  // Handle base cases for 0 and 1
  if (n <= 1) {
    return 0;
  }
  // Handle base cases for 2 and 3
  if (n < 4) {
    return 1;
  }
  // If the number is even, the smallest prime factor is 2
  if ((n & 1) == 0) {
    divisor = 2;
  }
  else {
    divisor = 2;
    do {
      divisor++;
      // If square of divisor exceeds param_1, the number is prime
      if (divisor * divisor >= (long)n) {
        return (ulong)((uint)n & 1);
      }
    } while ((long)n % divisor != 0); // Search for the smallest odd divisor
  }
  // Return the quotient of the number divided by its smallest prime factor
  return (long)n / divisor;
}
