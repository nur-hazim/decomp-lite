/**
 * Calculates a product of two parameters and a global constant.
 * 
 * @param param_1 First input factor
 * @param param_2 Second input factor
 * @return The result of (param_1 * constant * param_2) as a double
 */
double calculate_product(long factor1, long factor2)
{
  // Multiply the first parameter, a global data constant, and the second parameter
  return (double)factor1 * global_multiplier * (double)factor2;
}
