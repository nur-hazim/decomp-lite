\*
undefined1 [16] find_array_intersection(undefined8 arr1, ulong len1, undefined8 arr2, ulong len2)
{
  void *sorted_arr1, *sorted_arr2, *temp_intersection, *intersection_result = (void *)0x0;
  long intersection_count = 0;
  undefined1 output_struct [16];

  // Validate input lengths to prevent null operations
  if (len1 == 0 || len2 == 0) {
    goto cleanup;
  }

  // Allocate temporary buffers for the two input arrays
  sorted_arr1 = malloc(len1 * 8);
  sorted_arr2 = malloc(len2 * 8);

  // Ensure memory allocation succeeded
  if (!sorted_arr1 || !sorted_arr2) {
    free(sorted_arr1);
    free(sorted_arr2);
    goto cleanup;
  }

  // Copy input data into the temporary buffers
  __memcpy_chk(sorted_arr1, arr1, len1 * 8, len1 * 8);
  __memcpy_chk(sorted_arr2, arr2, len2 * 8, len2 * 8);

  // Sort the first array using Insertion Sort
  for (ulong i = 1; i < len1; i++) {
    long val = ((long *)sorted_arr1)[i];
    long j = i;
    while (j > 0 && ((long *)sorted_arr1)[j - 1] > val) {
      ((long *)sorted_arr1)[j] = ((long *)sorted_arr1)[j - 1];
      j--;
    }
    ((long *)sorted_arr1)[j] = val;
  }

  // Sort the second array using Insertion Sort
  for (ulong i = 1; i < len2; i++) {
    long val = ((long *)sorted_arr2)[i];
    long j = i;
    while (j > 0 && ((long *)sorted_arr2)[j - 1] > val) {
      ((long *)sorted_arr2)[j] = ((long *)sorted_arr2)[j - 1];
      j--;
    }
    ((long *)sorted_arr2)[j] = val;
  }

  // Allocate a buffer for the intersection result (max size is the smaller of the two arrays)
  ulong min_capacity = (len1 < len2) ? len1 : len2;
  temp_intersection = malloc(min_capacity * 8);
  if (!temp_intersection) {
    free(sorted_arr1);
    free(sorted_arr2);
    goto cleanup;
  }

  // Find the intersection of the two sorted arrays
  ulong ptr1_idx = 0, ptr2_idx = 0;
  while (ptr1_idx < len1 && ptr2_idx < len2) {
    long val1 = ((long *)sorted_arr1)[ptr1_idx];
    long val2 = ((long *)sorted_arr2)[ptr2_idx];
    if (val1 < val2) {
      ptr1_idx++;
    } else if (val2 < val1) {
      ptr2_idx++;
    } else {
      // Element found in both; add to result if it's not a duplicate
      if (intersection_count == 0 || val1 != ((long *)temp_intersection)[intersection_count - 1]) {
        ((long *)temp_intersection)[intersection_count++] = val1;
      }
      ptr1_idx++;
      ptr2_idx++;
    }
  }

  // Shrink the result buffer to fit only the found intersection elements
  if (intersection_count != 0) {
    intersection_result = malloc(intersection_count * 8);
    if (intersection_result) {
      __memcpy_chk(intersection_result, temp_intersection, intersection_count * 8, intersection_count * 8);
    }
  }

  // Clean up temporary working buffers
  free(sorted_arr1);
  free(sorted_arr2);
  free(temp_intersection);

cleanup:
  // Return the pointer to the intersection array and the count of elements
  output_struct._0_8_ = intersection_result;
  output_struct._8_8_ = intersection_count;
  return output_struct;
}
*\ 
 

undefined1 [16] find_array_intersection(undefined8 arr1, ulong len1, undefined8 arr2, ulong len2)
{
  void *sorted_arr1, *sorted_arr2, *temp_intersection, *intersection_result = (void *)0x0;
  long intersection_count = 0;
  undefined1 output_struct [16];

  if (len1 == 0 || len2 == 0) {
    goto cleanup;
  }

  sorted_arr1 = malloc(len1 * 8);
  sorted_arr2 = malloc(len2 * 8);

  if (!sorted_arr1 || !sorted_arr2) {
    free(sorted_arr1);
    free(sorted_arr2);
    goto cleanup;
  }

  __memcpy_chk(sorted_arr1, arr1, len1 * 8, len1 * 8);
  __memcpy_chk(sorted_arr2, arr2, len2 * 8, len2 * 8);

  // Sort ptr1
  for (ulong i = 1; i < len1; i++) {
    long val = ((long *)sorted_arr1)[i];
    long j = i;
    while (j > 0 && ((long *)sorted_arr1)[j - 1] > val) {
      ((long *)sorted_arr1)[j] = ((long *)sorted_arr1)[j - 1];
      j--;
    }
    ((long *)sorted_arr1)[j] = val;
  }

  // Sort ptr2
  for (ulong i = 1; i < len2; i++) {
    long val = ((long *)sorted_arr2)[i];
    long j = i;
    while (j > 0 && ((long *)sorted_arr2)[j - 1] > val) {
      ((long *)sorted_arr2)[j] = ((long *)sorted_arr2)[j - 1];
      j--;
    }
    ((long *)sorted_arr2)[j] = val;
  }

  ulong min_capacity = (len1 < len2) ? len1 : len2;
  temp_intersection = malloc(min_capacity * 8);
  if (!temp_intersection) {
    free(sorted_arr1);
    free(sorted_arr2);
    goto cleanup;
  }

  ulong ptr1_idx = 0, ptr2_idx = 0;
  while (ptr1_idx < len1 && ptr2_idx < len2) {
    long val1 = ((long *)sorted_arr1)[ptr1_idx];
    long val2 = ((long *)sorted_arr2)[ptr2_idx];
    if (val1 < val2) {
      ptr1_idx++;
    } else if (val2 < val1) {
      ptr2_idx++;
    } else {
      if (intersection_count == 0 || val1 != ((long *)temp_intersection)[intersection_count - 1]) {
        ((long *)temp_intersection)[intersection_count++] = val1;
      }
      ptr1_idx++;
      ptr2_idx++;
    }
  }

  if (intersection_count != 0) {
    intersection_result = malloc(intersection_count * 8);
    if (intersection_result) {
      __memcpy_chk(intersection_result, temp_intersection, intersection_count * 8, intersection_count * 8);
    }
  }

  free(sorted_arr1);
  free(sorted_arr2);
  free(temp_intersection);

cleanup:
  output_struct._0_8_ = intersection_result;
  output_struct._8_8_ = intersection_count;
  return output_struct;
}
