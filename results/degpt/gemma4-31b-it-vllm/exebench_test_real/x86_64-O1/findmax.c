void find_max_indices(int *input_array, undefined4 *max_indices_mask)
{
  // Initialize max_val with the first element of the input array
  int current_max = input_array[0];

  // Iterate through the remaining elements of the array (up to index 3)
  for (int index = 1; index < 4; index++) {
    if (input_array[index] > current_max) {
      // New maximum found: reset output array and mark current index
      max_indices_mask[0] = 0;
      max_indices_mask[1] = 0;
      max_indices_mask[2] = 0;
      max_indices_mask[3] = 0;
      max_indices_mask[index] = 1;
      
      // Update the maximum value
      current_max = input_array[index];
    } else if (input_array[index] == current_max) {
      // Value matches current maximum: mark this index as well
      max_indices_mask[index] = 1;
    }
  }
}
