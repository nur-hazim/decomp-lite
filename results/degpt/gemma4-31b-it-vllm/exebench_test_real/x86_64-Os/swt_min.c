/**
 * Finds the minimum value in an array of doubles.
 * 
 * @param param_1 Pointer to the input array of doubles.
 * @param param_2 The number of elements in the array.
 * @param param_3 Pointer to store the resulting minimum value.
 */
void find_min_value(double *array, int size, double *min_value)
{
  // Initialize minimum value with the first element of the array
  *min_value = *array;

  // Iterate through the rest of the array to find the smallest element
  for (int i = 1; i < size; i++) {
    // If current element is smaller than the current minimum, update minimum
    if (array[i] < *min_value) {
      *min_value = array[i];
    }
  }
}
