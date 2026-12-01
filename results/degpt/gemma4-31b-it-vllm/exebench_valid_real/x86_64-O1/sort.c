void insertion_sort_partial(long array_ptr, int start_index)
{
  // Check if the starting index is within the bounds of the 9-element array
  if (start_index < 9) {
    int *data_array = (int *)array_ptr;
    
    // Perform insertion sort starting from param_2 up to the 9th element
    for (int current_idx = start_index; current_idx < 9; current_idx++) {
      int key_value = data_array[current_idx + 1]; // Store the current element to be positioned
      int compare_idx = current_idx;
      
      // Shift elements of arr[param_2..i] that are greater than val
      while (compare_idx > start_index && data_array[compare_idx] > key_value) {
        data_array[compare_idx + 1] = data_array[compare_idx];
        compare_idx--;
      }
      // Place the stored value in its correct sorted position
      data_array[compare_idx + 1] = key_value;
    }
  }
}
