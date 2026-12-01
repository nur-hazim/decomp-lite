/**
 * Finds the maximum value in an array of doubles.
 * 
 * @param param_1 Pointer to the input array of doubles.
 * @param param_2 The number of elements in the array.
 * @param param_3 Pointer to store the resulting maximum value.
 */
void find_max_value(double *array, int size, double *max_value)
{
  // Initialize max value with the first element of the array
  *max_value = *array;

  // Iterate through the remaining elements of the array
  for (int i = 1; i < size; i++) {
    // If current element is greater than the current max, update max
    if (*max_value < array[i]) {
      *max_value = array[i];
    }
  }
}
