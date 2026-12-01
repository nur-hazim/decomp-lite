void find_max(double *array, int size, double *max_value)
{
  // Initialize the result with the first element of the array
  *max_value = *array;

  // Check if the array contains more than one element
  if (size > 1) {
    // Iterate through the remaining elements of the array
    for (int i = 1; i < size; i++) {
      // Update the result if a larger value is found
      if (*max_value < array[i]) {
        *max_value = array[i];
      }
    }
  }
}
