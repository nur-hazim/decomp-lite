void find_min_max(int *max_val, int *min_val, int array_size, int *input_array)
{
  int i;

  // Initialize min and max pointers with the first element of the array
  *max_val = *min_val = *input_array;

  // Iterate through the array of size param_3
  for (i = 0; i < array_size; i++) {
    // Update minimum value if current element is smaller
    if (input_array[i] <= *min_val) {
      *min_val = input_array[i];
    }
    // Update maximum value if current element is larger
    if (input_array[i] >= *max_val) {
      *max_val = input_array[i];
    }
  }
}
