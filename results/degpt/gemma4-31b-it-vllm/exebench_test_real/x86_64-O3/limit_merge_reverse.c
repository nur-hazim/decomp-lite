void merge_sorted_subarrays(long src_array, long dest_array, int left_start, int left_end, int right_end, int total_len)
{
  int val_left;
  long dest_idx;

  // Check if the length/count is valid
  if (total_len <= 0) {
    return;
  }

  // Merge logic: check if indices are in a valid range for merging two sorted subarrays
  if (left_end >= left_start && right_end > left_end) {
    dest_idx = (long)(total_len - 1); // Start filling the destination array from the end
    do {
      while (1) {
        // Compare elements from the two subarrays
        val_left = *(int *)(src_array + (long)left_end * 4);
        int val_right = *(int *)(src_array + (long)right_end * 4);
        if (val_left < val_right) break;
        
        // Place the larger element at the end of the destination array
        *(int *)(dest_array + dest_idx * 4) = val_left;
        left_end--;
        dest_idx--;
        
        // Break if the first subarray is exhausted or bounds are reached
        if (right_end <= left_end || left_end < left_start || (int)dest_idx < 1) goto LAB_00101201;
      }
      // Place the element from the second subarray
      *(int *)(dest_array + dest_idx * 4) = *(int *)(src_array + (long)right_end * 4);
      right_end--;
      dest_idx--;
    } while (left_start <= left_end && left_end < right_end && (int)dest_idx >= 1);
    goto LAB_00101201;
  }

LAB_00101201:
  val_left = total_len - 1;
  if (total_len == 0) return;

  // Handle remaining elements in the second subarray
  if (left_end < left_end) { 
    if (right_end <= left_end) return;
    *(int *)(dest_array + (long)val_left * 4) = *(int *)(src_array + (long)right_end * 4);
    if (total_len == 1) return;
    for (long lVar5 = (long)(right_end - 1); lVar5 > left_end; lVar5--) {
      *(int *)(dest_array + (lVar5 - (long)right_end) * 4) = *(int *)(src_array + lVar5 * 4);
    }
    return;
  }

  // Handle remaining elements in the first subarray
  if (left_start <= left_end) {
    dest_idx = (long)left_end;
    *(int *)(dest_array + (long)val_left * 4) = *(int *)(src_array + dest_idx * 4);
    if (total_len < 2) {
      for (long lVar5 = (long)(left_end - 1); lVar5 >= left_start; lVar5--) {
        *(int *)(dest_array + (long)val_left * 4 + (lVar5 - dest_idx) * 4) = *(int *)(src_array + lVar5 * 4);
      }
    }
  }
}
