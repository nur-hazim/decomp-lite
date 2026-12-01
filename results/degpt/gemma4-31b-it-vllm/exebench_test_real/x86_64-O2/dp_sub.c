void ensure_strictly_increasing(int *keys, long values_ptr, int count)
{
  // Ensure there are at least two elements to compare
  if (count > 1) {
    // Iterate through the array starting from the second element
    for (int i = 0; i < count - 1; i++) {
      // Traverse backwards from the current index to the start
      for (int j = i; j >= 0; j--) {
        // Calculate pointers to the current and next elements in the memory block
        int *current_val = (int *)(values_ptr + j * 4);
        int *next_val = (int *)(values_ptr + (j + 1) * 4);
        
        // If the value in param_1 increases and the sequence in param_2 is not strictly increasing
        if (keys[j] < keys[i + 1] && *next_val <= *current_val) {
          // Increment the value at the next position to maintain a strictly increasing sequence
          *next_val = *current_val + 1;
        }
      }
    }
  }
}
