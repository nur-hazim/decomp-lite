void find_min_max(int *max_val, int *min_val, int array_length, int *array)
{
  // Initialize min and max with the first element of the array
  int initial_value = *array;
  *max_val = initial_value; // Stores the maximum value
  *min_val = initial_value; // Stores the minimum value

  // Process the array if the length is greater than 0
  if (array_length > 0) {
    int *array_end = array + array_length; // Calculate the end address of the array
    do {
      // Update minimum value if current element is smaller
      if (*array < *min_val) {
        *min_val = *array;
      }
      // Update maximum value if current element is larger
      if (*array > *max_val) {
        *max_val = *array;
      }
      array++; // Move to the next element
    } while (array != array_end);
  }
}
