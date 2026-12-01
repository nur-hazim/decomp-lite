undefined8 count_prime_factors(long number)
{
  int factor_count = 0; // Counter for the number of prime factors
  long divisor = 2; // Current divisor starting at 2

  if (number > 7) {
    do {
      // Divide out all occurrences of the current divisor
      while (number % divisor == 0) {
        factor_count++;
        number /= divisor;
      }
      divisor++;
    } while (divisor * divisor <= number); // Trial division up to square root

    // If remaining param_1 is > 1, it is the final prime factor
    if (number > 1) {
      factor_count++;
    }
    
    // Return a concatenated value: 
    // High bits: shifted result of lVar3 squared
    // Low bits: boolean check if the total number of prime factors is exactly 3
    return CONCAT71((int7)((ulong)(divisor * divisor) >> 8), factor_count == 3);
  }
  return 0;
}
