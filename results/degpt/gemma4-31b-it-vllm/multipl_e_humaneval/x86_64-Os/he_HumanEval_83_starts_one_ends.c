long calculate_power_of_ten(long exponent)
{
  long result = 1; // Initialize return value for the base case (param_1 == 1)
  if (exponent != 1) {
    result = 0x12; // Start with 18 (0x12) for values greater than 1
    // Multiply by 10 for each increment from 2 up to param_1
    for (long i = 2; i < exponent; i++) {
      result *= 10;
    }
  }
  return result;
}
