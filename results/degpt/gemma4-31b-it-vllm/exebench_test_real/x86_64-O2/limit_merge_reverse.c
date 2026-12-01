void extract_largest_elements(long src_buffer, long dest_buffer, int start_idx, int mid_idx, int end_idx, int count)
{
  int upper_val;
  int max_val;
  long dest_idx;

  // Validate input ranges and ensure the count (param_6) is positive
  if (count <= 0 || mid_idx < start_idx || end_idx <= mid_idx) {
    return;
  }

  // Initialize destination index to the end of the target buffer
  dest_idx = (long)(count - 1);

  // Two-pointer approach to extract the largest elements from the source range [param_3, param_5]
  while (start_idx <= mid_idx && mid_idx < end_idx && count > 0) {
    max_val = *(int *)(src_buffer + (long)mid_idx * 4); // Value at lower bound
    upper_val = *(int *)(src_buffer + (long)end_idx * 4); // Value at upper bound
    
    if (max_val < upper_val) {
      end_idx--; // Move upper bound down
      max_val = upper_val;
    } else {
      mid_idx--; // Move lower bound down
    }
    
    // Store the larger of the two values into the destination buffer in reverse order
    *(int *)(dest_buffer + dest_idx * 4) = max_val;
    dest_idx--;
    count--;
  }

  // Exit if all requested elements have been copied
  if (count == 0) {
    return;
  }

  int remaining_count = count - 1;
  
  // Handle remaining elements if the upper bound range is still valid
  if (mid_idx < (int)dest_idx) { 
    if (end_idx > mid_idx) {
      *(int *)(dest_buffer + (long)remaining_count * 4) = *(int *)(src_buffer + (long)end_idx * 4);
      for (int loop_idx = end_idx - 1; loop_idx > mid_idx; loop_idx--) {
        *(int *)(dest_buffer + (long)(remaining_count - (end_idx - loop_idx)) * 4) = *(int *)(src_buffer + (long)loop_idx * 4);
      }
    }
    return;
  }

  // Handle remaining elements if the lower bound range is still valid
  if (start_idx <= mid_idx) {
    *(int *)(dest_buffer + (long)remaining_count * 4) = *(int *)(src_buffer + (long)mid_idx * 4);
    for (int loop_idx = mid_idx - 1; loop_idx >= start_idx; loop_idx--) {
      *(int *)(dest_buffer + (long)(remaining_count - (mid_idx - loop_idx)) * 4) = *(int *)(src_buffer + (long)loop_idx * 4);
    }
  }
}
