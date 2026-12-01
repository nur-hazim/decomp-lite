void find_min_max(int *max_val, int *min_val, int array_size, int *input_array)
{
  // Initialize min and max with the first element of the array
  *max_val = *input_array; // Max value
  *min_val = *input_array; // Min value

  // Iterate through the array to find the actual minimum and maximum
  for (int i = 0; i < array_size; i++) {
    // Update minimum if current element is smaller
    if (input_array[i] <= *min_val) {
      *min_val = input_array[i];
    }
    // Update maximum if current element is larger
    if (*max_val <= input_array[i]) {
      *max_val = input_array[i];
    }
  }
}
