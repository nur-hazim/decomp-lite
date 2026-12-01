undefined8
find_chain_metrics(int *loop_limit_ptr, long base_addr, long secondary_table_addr, int *index_array, int *chain_storage, int *chain_length_out,
            int *metric_b_out, int *metric_a_out)
{
  int limit = *loop_limit_ptr; // Loop limit/count
  int current_idx = 1;        // Current index counter
  int *curr_index_ptr = index_array; // Pointer to index array

  base_addr -= 4;         // Adjust base address offset
  status_flag = 1;    // Initialize global status flag

  if (0 < limit) {
    do {
      // Check if the value at the calculated offset is negative
      if (*(int *)(base_addr + (long)*curr_index_ptr * 4) < 0) {
        *chain_storage = current_idx;        // Store current index
        chain_len = 1;       // Initialize chain length
        
        // Resolve initial pointer from the secondary lookup table
        curr_node = *(int *)(base_addr + (long)*(int *)(secondary_table_addr - 4 + (long)*curr_index_ptr * 4) * 4);
        
        // Traverse the linked chain until the starting index is reached
        if (curr_node != current_idx) {
          long chain_counter = 2;
          do {
            chain_storage[chain_counter - 1] = curr_node; // Store chain element
            // Follow the next pointer in the chain
            curr_node = *(int *)(base_addr + (long)*(int *)(secondary_table_addr - 4 + (long)index_array[(long)curr_node - 1] * 4) * 4);
            chain_counter++;
          } while (curr_node != current_idx);
          chain_len = (int)chain_counter - 1; // Update total chain length
        }
        
        *chain_length_out = chain_len; // Output chain length
        *metric_a_out = (*loop_limit_ptr * 2 - chain_len) - 2; // Calculate derived metric A
        *metric_b_out = *metric_a_out + *loop_limit_ptr - 1;           // Calculate derived metric B
        return 0;
      }
      current_idx++;
      curr_index_ptr++;
    } while (current_idx <= limit);
  }

  // Default values if no negative value was found in the loop
  status_flag = current_idx;
  *chain_length_out = 0;
  *metric_b_out = (limit - 2) * 3;
  *metric_a_out = (limit - 2) * 2;
  return 0;
}
