void copy_largest_elements(long src_buffer, long dest_buffer, int start_idx, int mid_idx, int end_idx, int count)
{
  int left_ptr = mid_idx; // Initialize left pointer/index
  int left_val;
  long remaining_count = (long)count; // Remaining elements to copy to destination

  // Main loop: Compare elements from two ends of the source range and copy the larger to destination
  while (start_idx <= left_ptr && mid_idx < end_idx && remaining_count > 0) {
    left_val = *(int *)(src_buffer + (long)left_ptr * 4); // Get value at left pointer
    int right_val = *(int *)(src_buffer + (long)end_idx * 4); // Get value at right pointer
    
    if (left_val < right_val) {
      end_idx--; // Move right pointer inward
    } else {
      left_ptr--; // Move left pointer inward
      right_val = left_val; // Use the larger value
    }
    
    // Store the selected value in the destination buffer in reverse order
    *(int *)(dest_buffer + (remaining_count - 1) * 4) = right_val;
    remaining_count--;
  }

  // Handle remaining elements if the loop terminated early
  if (left_val != 0) {
    remaining_count = (long)(left_val - 1);
    
    // Case 1: Right side of the range still has elements
    if (mid_idx < left_ptr) {
      long current_idx = (long)end_idx;
      while (current_idx > mid_idx) {
        *(int *)(dest_buffer + remaining_count * 4) = *(int *)(src_buffer + current_idx * 4);
        current_idx--;
        remaining_count--;
        if ((left_val - end_idx) + (int)current_idx >= 1) break;
      }
      return;
    }
    
    // Case 2: Left side of the range still has elements
    long current_idx = (long)left_ptr;
    while (current_idx >= start_idx) {
      *(int *)(dest_buffer + remaining_count * 4) = *(int *)(src_buffer + current_idx * 4);
      current_idx--;
      remaining_count--;
      if ((left_val - left_ptr) + (int)current_idx >= 1) break;
    }
  }
}
