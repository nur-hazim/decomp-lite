/**
 * Finds the minimum value in an array of doubles.
 * 
 * @param param_1 Pointer to the array of double-precision floating-point numbers.
 * @param param_2 The number of elements in the array.
 * @param param_3 Pointer to store the resulting minimum value.
 */
void find_minimum(double *array, int size, double *result)
{
  // Initialize min with the first element of the array
  double min = *array;

  // Iterate through the array starting from the second element
  for (int i = 1; i < size; i++) {
    // Update min if a smaller value is encountered
    if (array[i] < min) {
      min = array[i];
    }
  }

  // Assign the found minimum value to the output parameter
  *result = min;
}
