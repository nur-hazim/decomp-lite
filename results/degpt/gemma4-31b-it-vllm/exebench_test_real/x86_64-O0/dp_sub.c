void calculate_lis_lengths(long values_array, long lengths_array, int array_size)
{
  // Iterate through the elements starting from the second element
  for (int i = 1; i < array_size; i++) {
    // Compare current element i with all preceding elements j
    for (int j = i - 1; j >= 0; j--) {
      // Check if element at index i in param_1 is greater than element at index j in param_1
      // AND element at index i in param_2 is less than or equal to element at index j in param_2
      if ((*(int *)(values_array + (long)j * 4) < *(int *)(values_array + (long)i * 4)) &&
          (*(int *)(lengths_array + (long)i * 4) <= *(int *)(lengths_array + (long)j * 4))) {
        
        // Update the value in param_2 at index i based on the value at index j
        *(int *)(lengths_array + (long)i * 4) = *(int *)(lengths_array + (long)j * 4) + 1;
      }
    }
  }
}
