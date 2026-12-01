undefined8 is_perfect_square(long number, undefined8 true_val, undefined8 false_val)
{
  long divisor = 2; // Start checking divisors from 2
  undefined8 result = false_val; // Default return value (likely "not prime" or "false")

  // Only process numbers greater than 1
  if (number > 1) {
    while (1) {
      // Check if param_1 is a perfect square of the current divisor
      if (divisor * divisor == number) {
        result = true_val; // Return alternative value (likely "true" or "prime")
        break;
      }
      // Exit loop if divisor exceeds sqrt(param_1) or if a factor is found
      if (divisor * divisor > number || number % divisor == 0) {
        break;
      }
      result = false_val; // Reset/Maintain default value
      divisor++; // Increment divisor to check next odd/even number
    }
  }
  return result;
}
