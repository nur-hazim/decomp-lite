undefined8
process_indices(int *limit_ptr, long data_array, long map_array, long index_array, int *result_indices, int *count_out,
            int *offset_a_out, int *offset_b_out)
{
  int current_idx = 1;
  bool is_valid = false;

  global_state_counter = 1; // Initialize global state/counter
  while (true) {
    // Check if current index exceeds the limit provided in param_1
    if (*limit_ptr < current_idx) {
      if (is_valid) global_state_counter = current_idx;
      int calc_val = *limit_ptr - 2;
      *count_out = 0;
      *offset_a_out = calc_val * 3;
      *offset_b_out = calc_val * 2;
      return 0;
    }
    // Indirect lookup: access value via param_4 index, then use as index for param_2
    if (*(int *)(data_array - 4 + (long)*(int *)(index_array - 4 + (long)current_idx * 4) * 4) < 0) break;
    is_valid = true;
    current_idx++;
  }

  if (is_valid) global_state_counter = current_idx;
  *result_indices = current_idx; // Store the final index/count in param_5

  int visited_count = 1;
  bool has_visited = false;
  global_element_count = 1;
  traversal_idx = current_idx;

  // Traverse a linked structure or mapping using param_4 and param_3 to update _DAT_0010400c
  while (traversal_idx = *(int *)(data_array - 4 + (long)*(int *)(map_array - 4 + (long)*(int *)(index_array - 4 + (long)traversal_idx * 4) * 4) * 4), 
         traversal_idx != current_idx) {
    result_indices[visited_count++] = traversal_idx; // Collect visited indices into the param_5 array
    has_visited = true;
  }

  if (has_visited) global_element_count = visited_count;
  
  *count_out = global_element_count; // Store total elements found
  int calc_val = (*limit_ptr * 2) - global_element_count - 2;
  *offset_b_out = calc_val; // Calculate and store result offset 1
  *offset_a_out = calc_val + *limit_ptr - 1; // Calculate and store result offset 2
  return 0;
}
