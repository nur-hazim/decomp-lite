/**
 * Finds the maximum value in an array of doubles.
 * 
 * @param param_1 Pointer to the input array of doubles.
 * @param param_2 The number of elements in the array.
 * @param param_3 Pointer to store the resulting maximum value.
 */
void find_max_value(double *input_array, int array_size, double *max_value_out)
{
  // Initialize max with the first element of the array
  double max = *input_array;

  // Iterate through the array starting from the second element
  for (int i = 1; i < array_size; i++) {
    // Update max if a larger value is found
    if (max < input_array[i]) {
      max = input_array[i];
    }
  }

  // Assign the found maximum value to the output parameter
  *max_value_out = max;
}
