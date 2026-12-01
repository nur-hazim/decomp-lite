bool has_three_prime_factors(long number)
{
  int factor_count = 0; // Counter for the number of prime factors
  long divisor = 2; // Current divisor to check

  // Numbers less than or equal to 7 are handled as false
  if (number > 7) {
    do {
      // Count and remove all occurrences of the current divisor
      while (number % divisor == 0) {
        factor_count++;
        number /= divisor;
      }
      divisor++;
    } while (divisor * divisor <= number); // Iterate up to the square root of the remaining value

    // Add 1 if a final prime factor remains; return true if total prime factors equal 3
    return factor_count + (number > 1) == 3;
  }
  return false;
}
