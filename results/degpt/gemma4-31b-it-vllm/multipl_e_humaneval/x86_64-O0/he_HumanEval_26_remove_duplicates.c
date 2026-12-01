\*
undefined1 [16] get_unique_elements(long param_1, size_t array_size)
{
  void *unique_array = (void *)0x0; // Pointer to the resulting unique elements array
  long unique_count = 0;            // Count of unique elements
  undefined1 result_struct [16];       // Return structure (pointer and count)

  if (array_size != 0) {
    // Allocate a boolean-like array to mark duplicates
    void *is_duplicate = calloc(array_size, 1);
    if (is_duplicate != (void *)0x0) {
      // Nested loop to identify duplicate values in the input array
      for (ulong i = 0; i < array_size; i++) {
        for (ulong j = i + 1; j < array_size; j++) {
          // Compare elements (assuming 8-byte long elements)
          if (*(long *)(input_array + i * 8) == *(long *)(input_array + j * 8)) {
            ((char *)is_duplicate)[i] = 1; // Mark as duplicate
            ((char *)is_duplicate)[j] = 1; // Mark as duplicate
          }
        }
      }

      // Count how many elements were NOT marked as duplicates
      for (ulong i = 0; i < array_size; i++) {
        if (((char *)is_duplicate)[i] != 1) {
          unique_count++;
        }
      }

      if (unique_count != 0) {
        // Allocate memory for the unique elements (count * 8 bytes)
        unique_array = malloc(unique_count << 3);
        if (unique_array != (void *)0x0) {
          long unique_index = 0;
          // Copy only the unique elements into the new array
          for (ulong i = 0; i < array_size; i++) {
            if (((char *)is_duplicate)[i] != 1) {
              *(long *)(unique_array + unique_index * 8) = *(long *)(input_array + i * 8);
              unique_index++;
            }
          }
        } else {
          unique_count = 0; // Handle malloc failure
        }
      } else {
        unique_count = 0; // No unique elements found
      }
      free(is_duplicate); // Free the duplicate-tracking array
    } else {
      unique_count = 0; // Handle calloc failure
    }
  }

  // Pack the resulting pointer and the count into the return structure
  result_struct._0_8_ = unique_array;
  result_struct._8_8_ = unique_count;
  return result_struct;
}
*\ 
 

undefined1 [16] get_unique_elements(long input_array, size_t array_size)
{
  void *unique_array = (void *)0x0;
  long unique_count = 0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    void *is_duplicate = calloc(array_size, 1);
    if (is_duplicate != (void *)0x0) {
      for (ulong i = 0; i < array_size; i++) {
        for (ulong j = i + 1; j < array_size; j++) {
          if (*(long *)(input_array + i * 8) == *(long *)(input_array + j * 8)) {
            ((char *)is_duplicate)[i] = 1;
            ((char *)is_duplicate)[j] = 1;
          }
        }
      }

      for (ulong i = 0; i < array_size; i++) {
        if (((char *)is_duplicate)[i] != 1) {
          unique_count++;
        }
      }

      if (unique_count != 0) {
        unique_array = malloc(unique_count << 3);
        if (unique_array != (void *)0x0) {
          long unique_index = 0;
          for (ulong i = 0; i < array_size; i++) {
            if (((char *)is_duplicate)[i] != 1) {
              *(long *)(unique_array + unique_index * 8) = *(long *)(input_array + i * 8);
              unique_index++;
            }
          }
        } else {
          unique_count = 0;
        }
      } else {
        unique_count = 0;
      }
      free(is_duplicate);
    } else {
      unique_count = 0;
    }
  }

  result_struct._0_8_ = unique_array;
  result_struct._8_8_ = unique_count;
  return result_struct;
}
