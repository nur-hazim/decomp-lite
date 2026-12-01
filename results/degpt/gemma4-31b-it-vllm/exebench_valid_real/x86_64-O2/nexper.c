void validate_and_sort_buffer(int buffer_size, long buffer_ptr, int *is_active, int *state_flag)
{
  int *current_elem_ptr;
  int current_val, compare_val, rank_count, cumulative_rank;
  uint index;
  ulong offset;

  // Check if the process is currently active/enabled
  if (*is_active != 0) {
    // Case 1: Handle state reset or validation when param_4 is 1
    if (*state_flag == 1) {
      // Swap high and low 32-bit words of the value at param_2 + 4
      ulong *swap_ptr = (ulong *)(buffer_ptr + 4);
      *swap_ptr = (*swap_ptr << 0x20) | (*swap_ptr >> 0x20);
      *state_flag = 0;

      // Validate specific value at offset based on param_1
      if (*(int *)(buffer_ptr + (long)buffer_size * 4) != 1) return;
      // Validate value at offset 4 based on parity of param_1
      if (*(int *)(buffer_ptr + 4) != buffer_size % 2 + 2) return;

      // Verify that subsequent elements are strictly incremental
      if (3 < buffer_size) {
        current_elem_ptr = (int *)(buffer_ptr + 8);
        cumulative_rank = *(int *)(buffer_ptr + 4);
        do {
          current_val = *current_elem_ptr;
          if (current_val != cumulative_rank + 1) return;
          current_elem_ptr++;
          cumulative_rank = current_val;
        } while (current_elem_ptr != (int *)(buffer_ptr + 0xc + (ulong)(buffer_size - 4) * 4));
      }
    } 
    // Case 2: Perform a sorting/permutation check if param_1 > 1
    else if (1 < buffer_size) {
      current_elem_ptr = (int *)(buffer_ptr + 8);
      index = 2;
      cumulative_rank = 0;
      do {
        current_val = *current_elem_ptr;
        rank_count = 0;
        int *scan_ptr = (int *)(buffer_ptr + 4);
        // Count elements smaller than current element (calculate rank)
        do {
          compare_val = *scan_ptr;
          scan_ptr++;
          rank_count += (uint)(current_val < compare_val);
        } while (scan_ptr != current_elem_ptr);
        
        cumulative_rank += rank_count;
        // Check if the current sequence violates a specific parity/ordering rule
        if ((cumulative_rank % 2) * (index - 1) != rank_count) {
          offset = 1;
          int min_index;
          cumulative_rank = ((cumulative_rank + 1) % 2) * (buffer_size + 1);
          // Find the minimum element in the prefix to swap
          do {
            rank_count = *(int *)(buffer_ptr + offset * 4);
            if ((rank_count - cumulative_rank ^ rank_count - current_val) < 0) {
              cumulative_rank = rank_count;
              min_index = (int)offset;
            }
            offset++;
          } while (offset != index);
          
          // Perform swap and mark state as modified
          *(int *)(buffer_ptr + (long)min_index * 4) = current_val;
          *current_elem_ptr = cumulative_rank;
          *state_flag = 1;
          return;
        }
        index++;
        current_elem_ptr++;
      } while ((int)index <= buffer_size);
    }
    *is_active = 0; // Deactivate process
    return;
  }

  // Initialization block: Populate param_2 buffer with sequential values
  if (0 < buffer_size) {
    index = buffer_size + 1;
    offset = 1;
    if ((index & 1) == 0) {
      *(int *)(buffer_ptr + 4) = 1;
      offset = 2;
      if ((ulong)index == 2) goto LAB_0010128d;
    }
    // Fill buffer with pairs of incremental integers
    do {
      *(int *)(buffer_ptr + offset * 4) = (int)offset;
      *(int *)(buffer_ptr + (offset + 1) * 4) = (int)(offset + 1);
      offset += 2;
    } while (index != offset);
  }
LAB_0010128d:
  *is_active = 1; // Activate process
  *state_flag = 1; // Set state flag
}
