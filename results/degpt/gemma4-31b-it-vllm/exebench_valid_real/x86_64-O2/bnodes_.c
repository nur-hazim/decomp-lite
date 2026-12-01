undefined8
find_cycle_metrics(int *count_ptr, long base_addr, long ref_addr, int *index_array, int *cycle_path, int *cycle_len_out,
            int *metric_b_out, int *metric_a_out)
{
  int total_count = *count_ptr; // Loop limit / count
  int current_idx = 1;        // Current index counter
  int *curr_index_ptr = index_array; // Pointer to index array

  base_addr -= 4;         // Adjust base address for alignment/offset
  global_state_flag = 1;    // Initialize global state flag

  if (0 < total_count) {
    do {
      // Check if the value at the calculated offset is negative
      if (*(int *)(base_addr + (long)*curr_index_ptr * 4) < 0) {
        *cycle_path = current_idx;        // Store current index
        cycle_length = 1;       // Initialize cycle length
        
        // Resolve indirect reference to find the next node in the sequence
        next_node = *(int *)(base_addr + (long)*(int *)(ref_addr - 4 + (long)*curr_index_ptr * 4) * 4);
        
        // If a cycle is detected, traverse the cycle to determine its length
        if (next_node != current_idx) {
          long path_step = 2;
          do {
            cycle_path[path_step - 1] = next_node; // Record path of the cycle
            // Follow the chain of pointers
            next_node = *(int *)(base_addr + (long)*(int *)(ref_addr - 4 + (long)index_array[(long)next_node - 1] * 4) * 4);
            path_step++;
          } while (next_node != current_idx);
          cycle_length = (int)path_step - 1; // Update total cycle length
        }
        
        *cycle_len_out = cycle_length; // Output cycle length
        *metric_a_out = (*count_ptr * 2) - cycle_length - 2; // Calculate derived metric A
        *metric_b_out = *metric_a_out + *count_ptr - 1;           // Calculate derived metric B
        return 0;
      }
      current_idx++;
      curr_index_ptr++;
    } while (current_idx <= total_count);
  }

  // Fallback logic if no negative value/cycle was found
  global_state_flag = current_idx;
  *cycle_len_out = 0;
  *metric_b_out = (total_count - 2) * 3;
  *metric_a_out = (total_count - 2) * 2;
  return 0;
}
