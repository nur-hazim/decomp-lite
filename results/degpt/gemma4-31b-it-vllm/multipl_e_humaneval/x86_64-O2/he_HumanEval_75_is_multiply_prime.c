bool has_three_prime_factors(long number)
{
  int factor_count = 0; // Counter for total prime factors
  long divisor = 2; // Current divisor to test

  // Numbers less than or equal to 7 are not considered for this specific logic
  if (number > 7) {
    do {
      // Count and remove all occurrences of the current divisor
      while (number % divisor == 0) {
        factor_count++;
        number /= divisor;
      }
      divisor++;
    } while (divisor * divisor <= number); // Iterate up to the square root of the remaining value

    // If param_1 > 1, the remaining value is a prime factor; check if total prime factors equal 3
    return factor_count + (number > 1) == 3;
  }
  return false;
}
