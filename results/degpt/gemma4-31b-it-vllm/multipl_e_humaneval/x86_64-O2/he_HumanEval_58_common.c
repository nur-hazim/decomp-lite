\*
undefined1 [16] find_array_intersection(undefined8 array1, ulong size1, undefined8 array2, ulong size2)
{
  long *sorted_arr1, *sorted_arr2, *temp_intersection;
  void *result_array = (void *)0x0;
  long intersection_count = 0;

  // Ensure both input arrays have a non-zero size
  if (size1 != 0 && size2 != 0) {
    // Allocate memory for local copies of the two input arrays
    sorted_arr1 = malloc(size1 * 8);
    sorted_arr2 = malloc(size2 * 8);

    if (sorted_arr1 && sorted_arr2) {
      // Copy input data into the allocated buffers
      __memcpy_chk(sorted_arr1, array1, size1 * 8, size1 * 8);
      __memcpy_chk(sorted_arr2, array2, size2 * 8, size2 * 8);

      // Sort ptr1 (Shell sort implementation)
      for (ulong gap = size1 >> 1; gap > 0; gap >>= 1) {
        for (ulong i = gap; i < size1; i++) {
          long temp = sorted_arr1[i];
          long *j_ptr = &sorted_arr1[i];
          long *gap_ptr = &sorted_arr1[i - gap];
          while (gap_ptr >= sorted_arr1 && *gap_ptr > temp) {
            *j_ptr = *gap_ptr;
            j_ptr -= gap;
            gap_ptr -= gap;
          }
          *j_ptr = temp;
        }
      }

      // Sort ptr2 (Shell sort implementation)
      for (ulong gap = size2 >> 1; gap > 0; gap >>= 1) {
        for (ulong i = gap; i < size2; i++) {
          long temp = sorted_arr2[i];
          long *j_ptr = &sorted_arr2[i];
          long *gap_ptr = &sorted_arr2[i - gap];
          while (gap_ptr >= sorted_arr2 && *gap_ptr > temp) {
            *j_ptr = *gap_ptr;
            j_ptr -= gap;
            gap_ptr -= gap;
          }
          *j_ptr = temp;
        }
      }

      // Allocate a temporary buffer for the intersection result
      ulong max_possible_intersection = (size1 < size2) ? size1 : size2;
      temp_intersection = malloc(max_possible_intersection * 8);
      if (temp_intersection) {
        ulong i = 0, j = 0;
        // Find common elements (intersection) between the two sorted arrays
        while (i < size1 && j < size2) {
          if (sorted_arr1[i] < sorted_arr2[j]) {
            i++;
          } else {
            if (sorted_arr1[i] == sorted_arr2[j]) {
              // Add to result if it's the first element or not a duplicate
              if (intersection_count == 0 || sorted_arr1[i] != temp_intersection[intersection_count - 1]) {
                temp_intersection[intersection_count++] = sorted_arr1[i];
              }
              i++;
            } else {
              j++;
            }
          }
        }

        // Shrink the result buffer to the actual number of elements found
        if (intersection_count != 0) {
          result_array = malloc(intersection_count * 8);
          if (result_array) {
            __memcpy_chk(result_array, temp_intersection, intersection_count * 8, intersection_count * 8);
          }
        }
        free(temp_intersection);
      }
      free(sorted_arr1);
      free(sorted_arr2);
    } else {
      // Clean up if one of the initial allocations failed
      if (sorted_arr1) free(sorted_arr1);
      if (sorted_arr2) free(sorted_arr2);
    }
  }

  // Return a structure containing the pointer to the result and the element count
  undefined1 result_struct [16];
  result_struct._0_8_ = result_array;
  result_struct._8_8_ = intersection_count;
  return result_struct;
}
*\ 
 

undefined1 [16] find_array_intersection(undefined8 array1, ulong size1, undefined8 array2, ulong size2)
{
  long *sorted_arr1, *sorted_arr2, *temp_intersection;
  void *result_array = (void *)0x0;
  long intersection_count = 0;

  if (size1 != 0 && size2 != 0) {
    sorted_arr1 = malloc(size1 * 8);
    sorted_arr2 = malloc(size2 * 8);

    if (sorted_arr1 && sorted_arr2) {
      __memcpy_chk(sorted_arr1, array1, size1 * 8, size1 * 8);
      __memcpy_chk(sorted_arr2, array2, size2 * 8, size2 * 8);

      // Sort ptr1 (Shell sort implementation)
      for (ulong gap = size1 >> 1; gap > 0; gap >>= 1) {
        for (ulong i = gap; i < size1; i++) {
          long temp = sorted_arr1[i];
          long *j_ptr = &sorted_arr1[i];
          long *gap_ptr = &sorted_arr1[i - gap];
          while (gap_ptr >= sorted_arr1 && *gap_ptr > temp) {
            *j_ptr = *gap_ptr;
            j_ptr -= gap;
            gap_ptr -= gap;
          }
          *j_ptr = temp;
        }
      }

      // Sort ptr2 (Shell sort implementation)
      for (ulong gap = size2 >> 1; gap > 0; gap >>= 1) {
        for (ulong i = gap; i < size2; i++) {
          long temp = sorted_arr2[i];
          long *j_ptr = &sorted_arr2[i];
          long *gap_ptr = &sorted_arr2[i - gap];
          while (gap_ptr >= sorted_arr2 && *gap_ptr > temp) {
            *j_ptr = *gap_ptr;
            j_ptr -= gap;
            gap_ptr -= gap;
          }
          *j_ptr = temp;
        }
      }

      ulong max_possible_intersection = (size1 < size2) ? size1 : size2;
      temp_intersection = malloc(max_possible_intersection * 8);
      if (temp_intersection) {
        ulong i = 0, j = 0;
        while (i < size1 && j < size2) {
          if (sorted_arr1[i] < sorted_arr2[j]) {
            i++;
          } else {
            if (sorted_arr1[i] == sorted_arr2[j]) {
              if (intersection_count == 0 || sorted_arr1[i] != temp_intersection[intersection_count - 1]) {
                temp_intersection[intersection_count++] = sorted_arr1[i];
              }
              i++;
            } else {
              j++;
            }
          }
        }

        if (intersection_count != 0) {
          result_array = malloc(intersection_count * 8);
          if (result_array) {
            __memcpy_chk(result_array, temp_intersection, intersection_count * 8, intersection_count * 8);
          }
        }
        free(temp_intersection);
      }
      free(sorted_arr1);
      free(sorted_arr2);
    } else {
      if (sorted_arr1) free(sorted_arr1);
      if (sorted_arr2) free(sorted_arr2);
    }
  }

  undefined1 result_struct [16];
  result_struct._0_8_ = result_array;
  result_struct._8_8_ = intersection_count;
  return result_struct;
}
