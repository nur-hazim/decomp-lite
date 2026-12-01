void calculate_lis_lengths(int *sequence, long lengths_array, int sequence_length)
{
  // Ensure there are at least two elements to compare
  if (sequence_length > 1) {
    // Iterate through each element starting from the second one
    for (int i = 1; i < sequence_length; i++) {
      // Compare current element with all preceding elements
      for (int j = i - 1; j >= 0; j--) {
        // Check if the preceding element is smaller than the current element
        if (sequence[j] < sequence[i]) {
          // Retrieve the value from the auxiliary array (param_2) at index j
          int prev_length = *(int *)(lengths_array + j * 4);
          // Update the auxiliary array at index i if the current value is less than or equal to val
          if (*(int *)(lengths_array + (i * 4)) <= prev_length) {
            *(int *)(lengths_array + (i * 4)) = prev_length + 1;
          }
        }
      }
    }
  }
}
