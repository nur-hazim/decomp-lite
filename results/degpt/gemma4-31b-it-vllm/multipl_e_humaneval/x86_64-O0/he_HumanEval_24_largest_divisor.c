long get_largest_divisor(long n)
{
  // Return 0 for values less than 2 as they have no divisors greater than 1
  if (n < 2) {
    return 0;
  }
  
  // Iterate from 2 up to the square root of param_1 to find the smallest divisor
  for (long i = 2; i * i <= n; i++) {
    // If a divisor is found, return the corresponding largest divisor
    if (n % i == 0) {
      return n / i;
    }
  }
  
  // If no divisors are found, the number is prime; return 1
  return 1;
}
