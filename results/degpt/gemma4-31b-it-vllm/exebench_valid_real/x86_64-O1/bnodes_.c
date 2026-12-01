undefined8
find_cycle_sequence(int *total_count_ptr, long base_addr, long lookup_table_addr, int *index_array, int *sequence_out, int *seq_len_out,
            int *boundary_out, int *offset_out)
{
  int total_count = *total_count_ptr; // Total count/size
  int current_idx = 1;        // Loop counter/index
  int *idx_ptr = index_array; // Pointer to index array

  base_addr -= 4;         // Adjust base address for alignment/offset
  global_state_flag = 1;    // Initialize global state flag

  if (total_count > 0) {
    do {
      // Check if the value at the calculated offset is negative
      if (*(int *)(base_addr + (long)*idx_ptr * 4) < 0) {
        *sequence_out = current_idx;        // Store current index as start of sequence
        sequence_length = 1;        // Initialize sequence length counter
        
        // Resolve initial pointer from the secondary lookup table (param_3)
        current_node = *(int *)(base_addr + (long)*(int *)(lookup_table_addr - 4 + (long)*idx_ptr * 4) * 4);
        
        // If the resolved value doesn't loop back to the start, trace the chain
        if (current_node != current_idx) {
          int prev_node;
          do {
            sequence_length++;      // Increment sequence length
            prev_node = current_node;
            *++sequence_out = prev_node;  // Append current node to the sequence list
            
            // Follow the chain to the next index
            current_node = *(int *)(base_addr + (long)*(int *)(lookup_table_addr - 4 + (long)index_array[(long)prev_node - 1] * 4) * 4);
          } while (current_node != current_idx); // Continue until cycle is closed
          *sequence_out = prev_node;
        }
        
        *seq_len_out = sequence_length; // Store final sequence length
        *offset_out = (*total_count_ptr * 2) - sequence_length - 2; // Calculate remaining offset/size
        *boundary_out = *offset_out + *total_count_ptr + 1; // Calculate boundary/limit
        return 0;
      }
      current_idx++;
      idx_ptr++;
    } while (current_idx <= total_count);
  }

  // Fallback logic if no negative value/cycle was found
  global_state_flag = current_idx;
  *seq_len_out = 0;                 // Sequence length is zero
  *boundary_out = (total_count - 2) * 3;    // Default calculation for param_7
  *offset_out = (total_count - 2) * 2;    // Default calculation for param_8
  return 0;
}
