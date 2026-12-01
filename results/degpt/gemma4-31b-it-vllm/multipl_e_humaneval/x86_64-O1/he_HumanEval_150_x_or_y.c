undefined8 is_prime_check(ulong number, undefined8 true_value, undefined8 false_value)
{
  long divisor;

  // Check if param_1 is greater than 3 and is an odd number
  if (number > 3 && (number & 1) != 0) {
    divisor = 2;
    do {
      divisor++;
      // Check if the square of the current divisor exceeds or equals param_1
      if (divisor * divisor >= (long)number) {
        // If it exceeds without being a perfect square, it is prime
        if (divisor * divisor != (long)number) {
          return true_value;
        }
      }
      // Continue loop as long as param_1 is not divisible by lVar2
    } while (number % divisor != 0);
  }
  // Return param_3 if param_1 is even, <= 3, or composite
  return false_value;
}
