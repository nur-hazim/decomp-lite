undefined8 count_prime_factors(long n)
{
  undefined4 factor_count; // Prime factor count
  undefined8 remaining_value; // Remaining value to factorize
  undefined8 divisor; // Current divisor

  // Input validation: return 0 if value is less than 8
  if (n < 8) {
    return 0;
  }

  factor_count = 0;
  remaining_value = n;
  
  // Trial division to find prime factors
  for (divisor = 2; divisor * divisor <= remaining_value; divisor = divisor + 1) {
    // Count occurrences of the current divisor
    while (remaining_value % divisor == 0) {
      factor_count = factor_count + 1;
      remaining_value = remaining_value / divisor;
    }
  }

  // If remaining value is > 1, it is the final prime factor
  if (remaining_value > 1) {
    factor_count = factor_count + 1;
  }

  // Returns a concatenated value based on the square of the last divisor 
  // and whether the total prime factor count equals 3
  return CONCAT71((int7)((ulong)(divisor * divisor) >> 8), factor_count == 3);
}
