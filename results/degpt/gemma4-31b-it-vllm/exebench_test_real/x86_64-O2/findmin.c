void find_min_indices(int *data_array, undefined1 (*index_mask)[16])
{
  // Initialize min with the first element of the input array
  int min_value = *data_array;

  // Iterate through the array in steps of 4 bytes (size of int) from index 1 to 3
  for (long offset = 4; offset != 0x10; offset += 4) {
    // Load the current integer value from the array
    int current_value = *(int *)((long)data_array + offset);

    if (current_value < min_value) {
      // New minimum found: reset the tracking buffer and mark the current index
      *index_mask = (undefined1 [16])0x0;
      *(undefined4 *)(*index_mask + offset) = 1;
      min_value = current_value;
    } else if (current_value == min_value) {
      // Value matches current minimum: mark the current index in the tracking buffer
      *(undefined4 *)(*index_mask + offset) = 1;
    }
  }
}
