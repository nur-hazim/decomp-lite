void merge_sorted_reverse(long src_array, long dest_array, int left_start, int left_end, int right_end, int dest_size)
{
  int left_ptr = left_end;
  int current_val;
  long dest_ptr;

  /* Validate input bounds and ensure the range is valid */
  if (dest_size <= 0 || left_end < left_start || right_end <= left_end) {
    return;
  }

  dest_ptr = (long)(dest_size - 1);
  /* Merge two sorted halves of an array into a destination buffer in reverse order */
  do {
    int left_val = *(int *)(src_array + (long)left_ptr * 4);
    current_val = *(int *)(src_array + (long)right_end * 4);
    
    if (left_val < current_val) {
      right_end--; // Move right pointer left
    } else {
      left_ptr--;   // Move left pointer left
      current_val = left_val;
    }
    
    /* Store the larger element at the end of the destination buffer */
    *(int *)(dest_array + dest_ptr * 4) = current_val;
    dest_size = (int)dest_ptr;
    dest_ptr--;
  } while (left_start <= left_ptr && left_end < right_end && dest_size > 0);

  /* Exit if the destination buffer is full */
  if (dest_size <= 0) {
    return;
  }

  int final_dest_idx = dest_size - 1;
  /* Handle remaining elements in the right subarray */
  if (left_end < left_ptr) {
    if (right_end > left_end) {
      *(int *)(dest_array + (long)final_dest_idx * 4) = *(int *)(src_array + (long)right_end * 4);
      if (dest_size > 1) {
        for (long offset_ptr = (long)(right_end - 1); offset_ptr > left_end; offset_ptr--) {
          *(int *)(dest_array + (long)(dest_size - right_end + offset_ptr - 1) * 4) = *(int *)(src_array + offset_ptr * 4);
        }
      }
    }
  } 
  /* Handle remaining elements in the left subarray */
  else if (left_start <= left_ptr) {
    *(int *)(dest_array + (long)final_dest_idx * 4) = *(int *)(src_array + (long)left_ptr * 4);
    if (dest_size < 2) {
      for (long offset_ptr = (long)(left_ptr - 1); offset_ptr >= left_start; offset_ptr--) {
        *(int *)(dest_array + (long)(final_dest_idx - left_ptr + offset_ptr) * 4) = *(int *)(src_array + offset_ptr * 4);
      }
    }
  }
}
