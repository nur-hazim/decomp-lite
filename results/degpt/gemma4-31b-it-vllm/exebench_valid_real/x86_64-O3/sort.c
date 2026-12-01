void insertion_sort_partial(long array_ptr, int start_index)
{
  int *data_array = (int *)array_ptr; // Cast the base address to an integer pointer
  int current_idx;

  // Only execute if the starting index is less than 8
  if (start_index < 8) {
    // Perform insertion sort from the element after param_2 up to index 8
    for (current_idx = start_index + 1; current_idx < 9; current_idx++) {
      int key_value = data_array[current_idx];      // Store the current element to be positioned
      int compare_idx = current_idx - 1;         // Start comparing with the element to the left
      
      // Shift elements of arr[param_2+1...i-1] that are greater than val
      while (compare_idx >= 0 && compare_idx > start_index && data_array[compare_idx] > key_value) {
        data_array[compare_idx + 1] = data_array[compare_idx]; // Shift element to the right
        compare_idx--;
      }
      data_array[compare_idx + 1] = key_value;      // Place val in its correct sorted position
    }
  }
}
