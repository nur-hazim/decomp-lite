\*
undefined1 [16] filter_unique_elements(long param_1, size_t array_size)
{
  char *is_duplicate = 0;
  void *unique_array = 0;
  long unique_count = 0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate a tracking array to mark duplicate elements
    is_duplicate = calloc(array_size, 1);
    if (is_duplicate != (char *)0x0) {
      // Nested loop to identify duplicate values in the input array
      for (size_t i = 1; i < array_size; i++) {
        long current_val = *(long *)(input_array - 8 + i * 8);
        for (size_t j = i - 1; j < array_size; j++) {
          if (current_val == *(long *)(input_array + j * 8)) {
            // Mark both indices as duplicates
            is_duplicate[i - 1] = '\x01';
            is_duplicate[j] = '\x01';
          }
        }
      }

      // Count elements that are NOT duplicates
      unique_count = 0;
      for (size_t i = 0; i < array_size; i++) {
        if (is_duplicate[i] == '\0') unique_count++;
      }

      if (unique_count != 0) {
        // Allocate memory for the filtered array of unique elements
        unique_array = malloc(unique_count * 8);
        if (unique_array != (void *)0x0) {
          long unique_idx = 0;
          for (size_t i = 0; i < array_size; i++) {
            if (is_duplicate[i] == '\0') {
              // Copy unique element to the new buffer
              *(undefined8 *)((long)unique_array + unique_idx * 8) = *(undefined8 *)(input_array + i * 8);
              unique_idx++;
            }
          }
        } else {
          unique_count = 0;
        }
      } else {
        unique_count = 0;
      }
      free(is_duplicate); // Free the tracking array
    }
  }

  // Return a structure containing the pointer to the new array and its size
  result_struct._0_8_ = unique_array;
  result_struct._8_8_ = unique_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_unique_elements(long input_array, size_t array_size)
{
  char *is_duplicate = 0;
  void *unique_array = 0;
  long unique_count = 0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    is_duplicate = calloc(array_size, 1);
    if (is_duplicate != (char *)0x0) {
      for (size_t i = 1; i < array_size; i++) {
        long current_val = *(long *)(input_array - 8 + i * 8);
        for (size_t j = i - 1; j < array_size; j++) {
          if (current_val == *(long *)(input_array + j * 8)) {
            is_duplicate[i - 1] = '\x01';
            is_duplicate[j] = '\x01';
          }
        }
      }

      unique_count = 0;
      for (size_t i = 0; i < array_size; i++) {
        if (is_duplicate[i] == '\0') unique_count++;
      }

      if (unique_count != 0) {
        unique_array = malloc(unique_count * 8);
        if (unique_array != (void *)0x0) {
          long unique_idx = 0;
          for (size_t i = 0; i < array_size; i++) {
            if (is_duplicate[i] == '\0') {
              *(undefined8 *)((long)unique_array + unique_idx * 8) = *(undefined8 *)(input_array + i * 8);
              unique_idx++;
            }
          }
        } else {
          unique_count = 0;
        }
      } else {
        unique_count = 0;
      }
      free(is_duplicate);
    }
  }

  result_struct._0_8_ = unique_array;
  result_struct._8_8_ = unique_count;
  return result_struct;
}
