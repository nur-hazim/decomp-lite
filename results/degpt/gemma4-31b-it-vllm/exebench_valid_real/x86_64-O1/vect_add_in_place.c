/**
 * Performs element-wise addition of two 3-element double arrays.
 * 
 * @param param_1 Pointer to the first array (destination for the result).
 * @param param_2 Pointer to the second array.
 * @return Pointer to the resulting array (param_1).
 */
double * add_arrays(double *result, double *operand)
{
  // Iterate through the first three elements of the arrays
  for (int i = 0; i < 3; i++) {
    // Add the value from param_2 to the corresponding element in param_1
    result[i] += operand[i];
  }
  // Return the pointer to the modified first array
  return result;
}
