\*
undefined1 [16] find_array_intersection(void *arr1, ulong len1, void *arr2, ulong len2)
{
  void *sorted_arr1, *sorted_arr2, *temp_intersection, *intersection_result = (void *)0x0;
  ulong intersection_count = 0;
  long temp_val;
  ulong gap, idx, curr_idx;

  // Validate input lengths
  if (len1 == 0 || len2 == 0) {
    goto cleanup;
  }

  // Allocate temporary buffers for copying input arrays (assuming 64-bit elements)
  sorted_arr1 = malloc(len1 << 3);
  sorted_arr2 = malloc(len2 << 3);

  if (!sorted_arr1 || !sorted_arr2) {
    free(sorted_arr1);
    free(sorted_arr2);
    goto cleanup;
  }

  // Copy input data into temporary buffers
  memcpy(sorted_arr1, arr1, len1 * 8);
  memcpy(sorted_arr2, arr2, len2 * 8);

  // Shell sort implementation for the first array (__dest)
  for (gap = len1 >> 1; gap != 0; gap >>= 1) {
    for (idx = gap; idx < len1; idx++) {
      temp_val = ((long *)sorted_arr1)[idx];
      curr_idx = idx;
      while (curr_idx >= gap && temp_val < ((long *)sorted_arr1)[curr_idx - gap]) {
        ((long *)sorted_arr1)[curr_idx] = ((long *)sorted_arr1)[curr_idx - gap];
        curr_idx -= gap;
      }
      ((long *)sorted_arr1)[curr_idx] = temp_val;
    }
  }

  // Shell sort implementation for the second array (__dest_00)
  for (gap = len2 >> 1; gap != 0; gap >>= 1) {
    for (idx = gap; idx < len2; idx++) {
      temp_val = ((long *)sorted_arr2)[idx];
      curr_idx = idx;
      while (curr_idx >= gap && temp_val < ((long *)sorted_arr2)[curr_idx - gap]) {
        ((long *)sorted_arr2)[curr_idx] = ((long *)sorted_arr2)[curr_idx - gap];
        curr_idx -= gap;
      }
      ((long *)sorted_arr2)[curr_idx] = temp_val;
    }
  }

  // Allocate buffer for the intersection result (max size is the smaller of the two inputs)
  ulong min_capacity = (len2 < len1) ? len2 : len1;
  temp_intersection = malloc(min_capacity << 3);
  if (!temp_intersection) {
    free(sorted_arr1);
    free(sorted_arr2);
    goto cleanup;
  }

  gap = 0; // Index for first sorted array
  idx = 0; // Index for second sorted array
  intersection_count = 0; // Count of unique intersecting elements

  // Two-pointer approach to find the intersection of two sorted arrays
  while (gap < len1 && idx < len2) {
    if (((long *)sorted_arr1)[gap] < ((long *)sorted_arr2)[idx]) {
      gap++;
    } else if (((long *)sorted_arr2)[idx] < ((long *)sorted_arr1)[gap]) {
      idx++;
    } else {
      // Element found in both; check for duplicates to ensure unique results
      if (intersection_count == 0 || ((long *)temp_intersection)[intersection_count - 1] != ((long *)sorted_arr1)[gap]) {
        ((long *)temp_intersection)[intersection_count] = ((long *)sorted_arr1)[gap];
        intersection_count++;
      }
      gap++;
      idx++;
    }
  }

  // Shrink the result buffer to the actual size of the intersection
  if (intersection_count != 0) {
    intersection_result = malloc(intersection_count << 3);
    if (intersection_result) {
      memcpy(intersection_result, temp_intersection, intersection_count * 8);
    }
  }

  // Clean up temporary buffers
  free(sorted_arr1);
  free(sorted_arr2);
  free(temp_intersection);

cleanup:
  // Return a structure containing the pointer to the result and the number of elements
  undefined1 result_struct [16];
  result_struct._0_8_ = intersection_result;
  result_struct._8_8_ = intersection_count;
  return result_struct;
}
*\ 
 

undefined1 [16] find_array_intersection(void *arr1, ulong len1, void *arr2, ulong len2)
{
  void *sorted_arr1, *sorted_arr2, *temp_intersection, *intersection_result = (void *)0x0;
  ulong intersection_count = 0;
  long temp_val;
  ulong gap, idx, curr_idx;

  if (len1 == 0 || len2 == 0) {
    goto cleanup;
  }

  sorted_arr1 = malloc(len1 << 3);
  sorted_arr2 = malloc(len2 << 3);

  if (!sorted_arr1 || !sorted_arr2) {
    free(sorted_arr1);
    free(sorted_arr2);
    goto cleanup;
  }

  memcpy(sorted_arr1, arr1, len1 * 8);
  memcpy(sorted_arr2, arr2, len2 * 8);

  for (gap = len1 >> 1; gap != 0; gap >>= 1) {
    for (idx = gap; idx < len1; idx++) {
      temp_val = ((long *)sorted_arr1)[idx];
      curr_idx = idx;
      while (curr_idx >= gap && temp_val < ((long *)sorted_arr1)[curr_idx - gap]) {
        ((long *)sorted_arr1)[curr_idx] = ((long *)sorted_arr1)[curr_idx - gap];
        curr_idx -= gap;
      }
      ((long *)sorted_arr1)[curr_idx] = temp_val;
    }
  }

  for (gap = len2 >> 1; gap != 0; gap >>= 1) {
    for (idx = gap; idx < len2; idx++) {
      temp_val = ((long *)sorted_arr2)[idx];
      curr_idx = idx;
      while (curr_idx >= gap && temp_val < ((long *)sorted_arr2)[curr_idx - gap]) {
        ((long *)sorted_arr2)[curr_idx] = ((long *)sorted_arr2)[curr_idx - gap];
        curr_idx -= gap;
      }
      ((long *)sorted_arr2)[curr_idx] = temp_val;
    }
  }

  ulong min_capacity = (len2 < len1) ? len2 : len1;
  temp_intersection = malloc(min_capacity << 3);
  if (!temp_intersection) {
    free(sorted_arr1);
    free(sorted_arr2);
    goto cleanup;
  }

  gap = 0; // local_68
  idx = 0; // local_60
  intersection_count = 0; // local_70

  while (gap < len1 && idx < len2) {
    if (((long *)sorted_arr1)[gap] < ((long *)sorted_arr2)[idx]) {
      gap++;
    } else if (((long *)sorted_arr2)[idx] < ((long *)sorted_arr1)[gap]) {
      idx++;
    } else {
      if (intersection_count == 0 || ((long *)temp_intersection)[intersection_count - 1] != ((long *)sorted_arr1)[gap]) {
        ((long *)temp_intersection)[intersection_count] = ((long *)sorted_arr1)[gap];
        intersection_count++;
      }
      gap++;
      idx++;
    }
  }

  if (intersection_count != 0) {
    intersection_result = malloc(intersection_count << 3);
    if (intersection_result) {
      memcpy(intersection_result, temp_intersection, intersection_count * 8);
    }
  }

  free(sorted_arr1);
  free(sorted_arr2);
  free(temp_intersection);

cleanup:
  undefined1 result_struct [16];
  result_struct._0_8_ = intersection_result;
  result_struct._8_8_ = intersection_count;
  return result_struct;
}
