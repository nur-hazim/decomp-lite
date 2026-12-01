/**
 * Calculates a product based on two input parameters and a global constant.
 * 
 * @param param_1 First input factor
 * @param param_2 Second input factor
 * @return The result of (param_1 * global_constant * param_2) as a double
 */
double calculate_product(long factor_1, long factor_2)
{
  // Multiply the first parameter, a predefined data constant, and the second parameter
  return (double)factor_1 * global_constant * (double)factor_2;
}
