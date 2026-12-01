void merge_descending(long src_array, long dest_array, int min_idx, int left_idx, int right_idx, int dest_size)
{
  int i = dest_size;        // Current index for destination array
  int left = left_idx;     // Left pointer for source array
  int right = right_idx;    // Right pointer for source array

  // Merge elements from both ends of the source range into the destination array in descending order
  while (min_idx <= left && left_idx < right && i > 0) {
    if (*(int *)(src_array + (long)left * 4) < *(int *)(src_array + (long)right * 4)) {
      // Right element is larger, copy it and move right pointer inward
      *(int *)(dest_array + (long)i * 4) = *(int *)(src_array + (long)right * 4);
      right--;
    } else {
      // Left element is larger or equal, copy it and move left pointer inward
      *(int *)(dest_array + (long)i * 4) = *(int *)(src_array + (long)left * 4);
      left--;
    }
    i--;
  }

  // Handle remaining elements if the destination array is not yet full
  if (i != 0) {
    int curr = i;
    if (left_idx < left) {
      // Copy remaining elements from the right side
      for (int j = right; left_idx < j && curr > 0; j--) {
        *(int *)(dest_array + (long)curr * 4) = *(int *)(src_array + (long)j * 4);
        curr--;
      }
    } else {
      // Copy remaining elements from the left side
      for (int j = left; min_idx <= j && curr > 0; j--) {
        *(int *)(dest_array + (long)curr * 4) = *(int *)(src_array + (long)j * 4);
        curr--;
      }
    }
  }
}
