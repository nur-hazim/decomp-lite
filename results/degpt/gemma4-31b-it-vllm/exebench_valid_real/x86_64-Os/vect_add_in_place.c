/**
 * Adds the elements of two 3-element double arrays.
 * 
 * @param param_1 Pointer to the first array (destination for the result).
 * @param param_2 Pointer to the second array.
 * @return Pointer to the updated first array.
 */
double * add_double_arrays(double *result_array, double *input_array)
{
  // Iterate through the first three elements of the arrays
  for (int i = 0; i < 3; i++) {
    // Perform element-wise addition
    result_array[i] += input_array[i];
  }
  // Return the pointer to the modified array
  return result_array;
}
