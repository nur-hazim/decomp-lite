long get_largest_divisor(long num)
{
  // Check if the input is greater than 1
  if (num > 1) {
    // Iterate from 2 up to the square root of param_1 to find the smallest divisor
    for (long divisor = 2; divisor * divisor <= num; divisor++) {
      // If a divisor is found, return the corresponding quotient
      if (num % divisor == 0) {
        return num / divisor;
      }
    }
    // If no divisors are found, the number is prime; return 1
    return 1;
  }
  // Return 0 for inputs less than or equal to 1
  return 0;
}
