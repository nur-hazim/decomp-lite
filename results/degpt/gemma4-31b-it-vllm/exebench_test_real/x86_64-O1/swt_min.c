/**
 * Finds the minimum value in an array of doubles.
 * 
 * @param param_1 Pointer to the array of double-precision floating-point numbers.
 * @param param_2 The number of elements in the array.
 * @param param_3 Pointer to store the resulting minimum value.
 */
void find_min_value(double *array, int size, double *min_value)
{
  // Initialize the minimum value with the first element of the array
  *min_value = *array;

  // Iterate through the rest of the array to find the smallest element
  for (int i = 1; i < size; i++) {
    // If the current element is smaller than the current minimum, update the minimum
    if (array[i] < *min_value) {
      *min_value = array[i];
    }
  }
}
