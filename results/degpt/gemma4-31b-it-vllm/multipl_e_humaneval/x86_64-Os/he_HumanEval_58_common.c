\*
undefined1 [16] find_array_intersection(undefined8 array1, ulong len1, undefined8 array2, ulong len2)
{
  void *sorted1, *sorted2, *temp_intersection, *result_ptr = (void *)0x0;
  long intersection_count = 0;
  undefined1 result_struct [16];

  // Ensure both input arrays have a non-zero length
  if (len1 != 0 && len2 != 0) {
    // Allocate temporary buffers for the two input arrays (8 bytes per element)
    sorted1 = malloc(len1 * 8);
    sorted2 = malloc(len2 * 8);
    if (sorted1 != (void *)0x0 && sorted2 != (void *)0x0) {
      // Copy input data into the temporary buffers
      __memcpy_chk(sorted1, array1, len1 * 8, len1 * 8);
      __memcpy_chk(sorted2, array2, len2 * 8, len2 * 8);

      // Shell sort implementation for the first array (__ptr)
      ulong gap1 = len1;
      while ((gap1 >>= 1) != 0) {
        for (ulong i_sort1 = gap1; i_sort1 < len1; i_sort1++) {
          long temp_val = ((long *)sorted1)[i_sort1];
          long *curr_ptr = &((long *)sorted1)[i_sort1];
          ulong j_sort1 = i_sort1;
          while (gap1 <= j_sort1) {
            j_sort1 -= gap1;
            if (curr_ptr[-gap1] <= temp_val) break;
            *curr_ptr = curr_ptr[-gap1];
            curr_ptr -= gap1;
          }
          *curr_ptr = temp_val;
        }
      }

      // Shell sort implementation for the second array (__ptr_00)
      ulong gap2 = len2;
      while ((gap2 >>= 1) != 0) {
        for (ulong i_sort2 = gap2; i_sort2 < len2; i_sort2++) {
          long temp_val = ((long *)sorted2)[i_sort2];
          long *curr_ptr = &((long *)sorted2)[i_sort2];
          ulong j_sort2 = i_sort2;
          while (gap2 <= j_sort2) {
            j_sort2 -= gap2;
            if (curr_ptr[-gap2] <= temp_val) break;
            *curr_ptr = curr_ptr[-gap2];
            curr_ptr -= gap2;
          }
          *curr_ptr = temp_val;
        }
      }

      // Allocate a buffer to store the intersection of the two sorted arrays
      ulong min_len = (len1 <= len2) ? len1 : len2;
      temp_intersection = malloc(min_len << 3);
      if (temp_intersection != (void *)0x0) {
        ulong i = 0, j = 0;
        // Two-pointer approach to find common elements (intersection)
        while (i < len1 && j < len2) {
          long val1 = ((long *)sorted1)[i];
          long val2 = ((long *)sorted2)[j];
          if (val1 < val2) {
            i++;
          } else {
            j++;
            if (val1 <= val2) {
              // Avoid duplicate entries in the intersection result
              if (intersection_count == 0 || val1 != ((long *)temp_intersection)[intersection_count - 1]) {
                ((long *)temp_intersection)[intersection_count] = val1;
                intersection_count++;
              }
              i++;
            }
          }
        }
        // Shrink the result buffer to the actual size of the intersection
        if (intersection_count != 0) {
          result_ptr = malloc(intersection_count * 8);
          if (result_ptr != (void *)0x0) {
            __memcpy_chk(result_ptr, temp_intersection, intersection_count * 8, intersection_count * 8);
          }
        }
        // Clean up temporary buffers
        free(sorted1);
        free(sorted2);
        free(temp_intersection);
        goto LAB_0010133c;
      }
    }
    free(sorted1);
    free(sorted2);
  }

LAB_0010133c:
  // Return a structure containing the pointer to the result and the element count
  result_struct._0_8_ = result_ptr;
  result_struct._8_8_ = intersection_count;
  return result_struct;
}
*\ 
 

undefined1 [16] find_array_intersection(undefined8 array1, ulong len1, undefined8 array2, ulong len2)
{
  void *sorted1, *sorted2, *temp_intersection, *result_ptr = (void *)0x0;
  long intersection_count = 0;
  undefined1 result_struct [16];

  if (len1 != 0 && len2 != 0) {
    sorted1 = malloc(len1 * 8);
    sorted2 = malloc(len2 * 8);
    if (sorted1 != (void *)0x0 && sorted2 != (void *)0x0) {
      __memcpy_chk(sorted1, array1, len1 * 8, len1 * 8);
      __memcpy_chk(sorted2, array2, len2 * 8, len2 * 8);

      ulong gap1 = len1;
      while ((gap1 >>= 1) != 0) {
        for (ulong i_sort1 = gap1; i_sort1 < len1; i_sort1++) {
          long temp_val = ((long *)sorted1)[i_sort1];
          long *curr_ptr = &((long *)sorted1)[i_sort1];
          ulong j_sort1 = i_sort1;
          while (gap1 <= j_sort1) {
            j_sort1 -= gap1;
            if (curr_ptr[-gap1] <= temp_val) break;
            *curr_ptr = curr_ptr[-gap1];
            curr_ptr -= gap1;
          }
          *curr_ptr = temp_val;
        }
      }

      ulong gap2 = len2;
      while ((gap2 >>= 1) != 0) {
        for (ulong i_sort2 = gap2; i_sort2 < len2; i_sort2++) {
          long temp_val = ((long *)sorted2)[i_sort2];
          long *curr_ptr = &((long *)sorted2)[i_sort2];
          ulong j_sort2 = i_sort2;
          while (gap2 <= j_sort2) {
            j_sort2 -= gap2;
            if (curr_ptr[-gap2] <= temp_val) break;
            *curr_ptr = curr_ptr[-gap2];
            curr_ptr -= gap2;
          }
          *curr_ptr = temp_val;
        }
      }

      ulong min_len = (len1 <= len2) ? len1 : len2;
      temp_intersection = malloc(min_len << 3);
      if (temp_intersection != (void *)0x0) {
        ulong i = 0, j = 0;
        while (i < len1 && j < len2) {
          long val1 = ((long *)sorted1)[i];
          long val2 = ((long *)sorted2)[j];
          if (val1 < val2) {
            i++;
          } else {
            j++;
            if (val1 <= val2) {
              if (intersection_count == 0 || val1 != ((long *)temp_intersection)[intersection_count - 1]) {
                ((long *)temp_intersection)[intersection_count] = val1;
                intersection_count++;
              }
              i++;
            }
          }
        }
        if (intersection_count != 0) {
          result_ptr = malloc(intersection_count * 8);
          if (result_ptr != (void *)0x0) {
            __memcpy_chk(result_ptr, temp_intersection, intersection_count * 8, intersection_count * 8);
          }
        }
        free(sorted1);
        free(sorted2);
        free(temp_intersection);
        goto LAB_0010133c;
      }
    }
    free(sorted1);
    free(sorted2);
  }

LAB_0010133c:
  result_struct._0_8_ = result_ptr;
  result_struct._8_8_ = intersection_count;
  return result_struct;
}
