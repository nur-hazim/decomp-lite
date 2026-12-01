undefined8 is_prime_encoded(ulong number)
{
  long divisor = 5; // Start checking divisors from 5
  long divisor_squared;

  // Basic primality filter: must be > 3 and odd
  if (number > 3 && (number & 1) != 0) {
    // Filter out multiples of 3
    if (number % 3 != 0) {
      while (true) {
        divisor_squared = divisor * divisor; // Calculate square of current divisor
        
        // If square exceeds param_1, it is prime
        if (number <= (ulong)divisor_squared) {
          if (number != (ulong)divisor_squared) {
            // Return a specific encoded value indicating primality
            return CONCAT71((int7)((ulong)divisor_squared >> 8), 1);
          }
        }
        
        // Check divisibility using 6k +/- 1 optimization
        if ((number % divisor == 0) || (number % (divisor + 2) == 0)) {
          break; // Found a divisor, not prime
        }
        divisor = divisor + 6; // Increment to next 6k candidate
      }
    }
  }
  return 0; // Not prime or does not meet criteria
}
