/**
 * Adds the elements of two 3-element double arrays.
 * 
 * @param param_1 Pointer to the first array (destination for the result).
 * @param param_2 Pointer to the second array.
 * @return Pointer to the first array containing the summed values.
 */
double * add_double_arrays(double *result, double *source)
{
  // Iterate through the first three elements of the arrays
  for (int i = 0; i < 3; i++) {
    // Perform element-wise addition
    result[i] += source[i];
  }
  // Return the modified destination array
  return result;
}
