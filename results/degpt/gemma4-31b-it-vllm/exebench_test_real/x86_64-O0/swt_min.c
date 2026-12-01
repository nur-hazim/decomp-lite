void find_minimum(double *array, int size, double *min_value)
{
  // Initialize the minimum value with the first element of the array
  *min_value = *array;

  // Iterate through the array starting from the second element
  for (int i = 1; i < size; i++) {
    // If a smaller value is found, update the minimum
    if (array[i] < *min_value) {
      *min_value = array[i];
    }
  }
}
