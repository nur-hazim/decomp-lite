ulong get_largest_proper_divisor(ulong n)
{
  long divisor;

  // Handle base cases for values 0 and 1
  if (n <= 1) {
    return 0;
  }
  // Handle base cases for values 2 and 3
  if (n < 4) {
    return 1;
  }

  divisor = 2;
  while (true) {
    // Check if lVar1 is a divisor of param_1
    if (n % divisor == 0) {
      // Return the largest proper divisor
      return n / divisor;
    }
    divisor++;
    // Stop searching once the divisor exceeds the square root of param_1
    if (divisor * divisor >= n) {
      break;
    }
  }
  // If no divisors found, return 1 if odd, 0 if even (prime check result)
  return n & 1;
}
