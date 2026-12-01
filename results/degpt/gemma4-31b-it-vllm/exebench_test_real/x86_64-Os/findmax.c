void find_max_indices(int *input_array, undefined8 *index_markers)
{
  // Initialize max with the first element of the input array
  int max = input_array[0];

  // Iterate through the remaining elements (up to index 3)
  for (int i = 1; i < 4; i++) {
    if (input_array[i] > max) {
      // New maximum found: reset previous markers and mark current index
      index_markers[0] = 0;
      index_markers[1] = 0;
      ((int *)index_markers)[i] = 1;
      max = input_array[i];
    } else if (input_array[i] == max) {
      // Value matches current maximum: mark this index as well
      ((int *)index_markers)[i] = 1;
    }
  }
}
