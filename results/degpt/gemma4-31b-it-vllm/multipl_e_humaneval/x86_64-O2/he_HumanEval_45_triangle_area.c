/**
 * Calculates a product of two parameters and a global constant.
 * 
 * @param param_1 First input value
 * @param param_2 Second input value
 * @return The result of (param_1 * constant * param_2) as a double
 */
double calculate_product(long value1, long value2)
{
  // Multiply the first parameter, a global data constant, and the second parameter
  return (double)value1 * GLOBAL_MULTIPLIER * (double)value2;
}
