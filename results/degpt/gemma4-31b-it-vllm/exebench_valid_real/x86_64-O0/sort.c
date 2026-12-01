void insertion_sort(long array_ptr, int start_index)
{
  int current_idx;
  int compare_idx;
  int current_val;

  // Insertion sort starting from index param_2 up to index 8
  for (current_idx = start_index; current_idx < 9; current_idx++) {
    // Store the current element to be positioned
    current_val = *(int *)(array_ptr + (current_idx + 1) * 4);
    
    // Shift elements of the sorted segment to the right to create space for temp
    for (compare_idx = current_idx; compare_idx > start_index && current_val < *(int *)(array_ptr + compare_idx * 4); compare_idx--) {
      *(int *)(array_ptr + (compare_idx + 1) * 4) = *(int *)(array_ptr + compare_idx * 4);
    }
    
    // Place temp in its correct sorted position
    *(int *)(array_ptr + (compare_idx + 1) * 4) = current_val;
  }
}
