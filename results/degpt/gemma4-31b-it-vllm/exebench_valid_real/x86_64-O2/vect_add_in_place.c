/**
 * Adds the elements of two 3-element double arrays.
 * 
 * @param param_1 Pointer to the first array (destination for the sum).
 * @param param_2 Pointer to the second array.
 * @return Pointer to the first array containing the result.
 */
double * add_double_arrays(double *result_array, double *source_array)
{
  // Iterate through the first three elements of the arrays
  for (int i = 0; i < 3; i++) {
    // Perform element-wise addition and store the result in param_1
    result_array[i] += source_array[i];
  }
  // Return the pointer to the modified array
  return result_array;
}
