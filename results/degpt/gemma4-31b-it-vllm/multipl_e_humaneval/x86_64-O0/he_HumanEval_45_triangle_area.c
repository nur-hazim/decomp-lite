/**
 * Calculates a scaled product of two long integers.
 * 
 * @param param_1 First input factor
 * @param param_2 Second input factor
 * @return The product of the parameters multiplied by a global constant
 */
double calculate_scaled_product(long factor1, long factor2)
{
  // Multiply parameters and apply scaling factor from memory address DAT_00102000
  return (double)factor1 * factor2 * scaling_factor;
}
