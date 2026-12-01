void find_min_indices(int *input_array, undefined4 *min_indices_mask)
{
  // Initialize min_val with the first element of the input array
  int min_val = input_array[0];

  // Iterate through the remaining 3 elements of the array
  for (int i = 1; i < 4; i++) {
    if (input_array[i] < min_val) {
      // New minimum found: reset output array and mark current index
      min_indices_mask[0] = 0;
      min_indices_mask[1] = 0;
      min_indices_mask[2] = 0;
      min_indices_mask[3] = 0;
      min_indices_mask[i] = 1;
      
      // Update the minimum value
      min_val = input_array[i];
    } else if (input_array[i] == min_val) {
      // Value matches current minimum: mark this index as well
      min_indices_mask[i] = 1;
    }
  }
}
