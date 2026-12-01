undefined8 is_prime(ulong n)
{
  long divisor;
  long next_divisor;

  // Check if number is greater than 3 and odd
  if (n > 3 && (n & 1) != 0) {
    // Fast division/range check using magic constants (likely checking if param_1 is within a specific bound)
    if (0x5555555555555554 < n * -0x5555555555555555 + 0x2aaaaaaaaaaaaaaa) {
      // Small prime check
      if (n < 0x19) {
        return 1;
      }
      // Further range/divisibility checks using multiplicative inverses
      if ((0x3333333333333332 < n * -0x3333333333333333 + 0x1999999999999999) &&
          (0x2492492492492492 < n * 0x6db6db6db6db6db7 + 0x1249249249249249)) {
        
        divisor = 5; // Start trial division from 5
        do {
          next_divisor = divisor + 6; // Check 6k + 1
          // If square of divisor exceeds param_1, it is prime
          if (next_divisor * next_divisor >= n) {
            return (next_divisor * next_divisor == n) ? 0 : 1;
          }
          // Check divisibility for 6k + 1 and 6k + 5
        } while (((n % next_divisor != 0) && 
                  (divisor = next_divisor, n % (divisor + 8) != 0))); // Note: +8 logic suggests a specific step pattern
      }
    }
  }
  return 0; // Not prime or does not meet criteria
}
