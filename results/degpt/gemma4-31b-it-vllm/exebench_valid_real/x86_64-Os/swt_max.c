/**
 * Finds the maximum value in an array of doubles.
 * 
 * @param param_1 Pointer to the input array of doubles.
 * @param param_2 The number of elements in the array.
 * @param param_3 Pointer to store the resulting maximum value.
 */
void find_max_value(double *array, int size, double *max_value)
{
  // Initialize the maximum value with the first element of the array
  *max_value = *array;

  // Iterate through the rest of the array to find the largest element
  for (int i = 1; i < size; i++) {
    // If current element is greater than the current maximum, update maximum
    if (array[i] > *max_value) {
      *max_value = array[i];
    }
  }
}
