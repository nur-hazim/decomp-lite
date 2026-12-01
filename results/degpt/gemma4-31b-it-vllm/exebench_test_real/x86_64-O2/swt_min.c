/**
 * Finds the minimum value in an array of doubles.
 * 
 * @param param_1 Pointer to the array of double-precision floating-point numbers.
 * @param param_2 The number of elements in the array.
 * @param param_3 Pointer to a variable where the minimum value will be stored.
 */
void find_min_value(double *array, int size, double *min_value)
{
  // Initialize the minimum value with the first element of the array
  *min_value = *array;

  // Iterate through the array if it contains more than one element
  if (size > 1) {
    for (int i = 1; i < size; i++) {
      // Update the minimum value if a smaller element is found
      if (array[i] < *min_value) {
        *min_value = array[i];
      }
    }
  }
}
