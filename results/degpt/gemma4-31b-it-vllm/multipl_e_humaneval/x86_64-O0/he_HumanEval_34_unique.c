\*
undefined1 [16] get_unique_elements(void *input_array, ulong array_size)
{
  undefined8 *sorted_array;
  undefined8 *unique_array = (undefined8 *)0x0;
  long unique_count = 0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate temporary buffer to hold a copy of the input array
    sorted_array = malloc(array_size * 8);
    if (sorted_array != (undefined8 *)0x0) {
      memcpy(sorted_array, input_array, array_size * 8);
      
      // Sort the array using Insertion Sort
      for (ulong i = 1; i < array_size; i++) {
        long current_val = sorted_array[i];
        ulong j = i;
        while (j > 0 && current_val < (long)sorted_array[j - 1]) {
          sorted_array[j] = sorted_array[j - 1];
          j--;
        }
        sorted_array[j] = current_val;
      }

      // Count unique elements in the sorted array
      unique_count = 1;
      for (ulong i = 1; i < array_size; i++) {
        if (sorted_array[i] != sorted_array[i - 1]) {
          unique_count++;
        }
      }

      // Allocate buffer for the unique elements
      unique_array = malloc(unique_count * 8);
      if (unique_array != (undefined8 *)0x0) {
        // Copy unique elements into the new buffer
        *unique_array = *sorted_array;
        long unique_idx = 1;
        for (ulong i = 1; i < array_size; i++) {
          if (sorted_array[i] != sorted_array[i - 1]) {
            unique_array[unique_idx++] = sorted_array[i];
          }
        }
      } else {
        unique_count = 0;
      }
      // Free the temporary sorted buffer
      free(sorted_array);
    }
  }

  // Return a structure containing the pointer to unique elements and the count
  result_struct._0_8_ = unique_array;
  result_struct._8_8_ = unique_count;
  return result_struct;
}
*\ 
 

undefined1 [16] get_unique_elements(void *input_array, ulong array_size)
{
  undefined8 *sorted_array;
  undefined8 *unique_array = (undefined8 *)0x0;
  long unique_count = 0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    sorted_array = malloc(array_size * 8);
    if (sorted_array != (undefined8 *)0x0) {
      memcpy(sorted_array, input_array, array_size * 8);
      for (ulong i = 1; i < array_size; i++) {
        long current_val = sorted_array[i];
        ulong j = i;
        while (j > 0 && current_val < (long)sorted_array[j - 1]) {
          sorted_array[j] = sorted_array[j - 1];
          j--;
        }
        sorted_array[j] = current_val;
      }

      unique_count = 1;
      for (ulong i = 1; i < array_size; i++) {
        if (sorted_array[i] != sorted_array[i - 1]) {
          unique_count++;
        }
      }

      unique_array = malloc(unique_count * 8);
      if (unique_array != (undefined8 *)0x0) {
        *unique_array = *sorted_array;
        long unique_idx = 1;
        for (ulong i = 1; i < array_size; i++) {
          if (sorted_array[i] != sorted_array[i - 1]) {
            unique_array[unique_idx++] = sorted_array[i];
          }
        }
      } else {
        unique_count = 0;
      }
      free(sorted_array);
    }
  }

  result_struct._0_8_ = unique_array;
  result_struct._8_8_ = unique_count;
  return result_struct;
}
