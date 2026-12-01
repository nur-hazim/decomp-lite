\*
undefined1 [16] filter_range(long param_1, long param_2)
{
  // Determine the range boundaries from the two input parameters
  long min = (val1 < val2) ? val1 : val2;
  long max = (val1 > val2) ? val1 : val2;
  
  // Source array to filter
  long source_array[5] = {0, 2, 4, 6, 8};
  long count = 0;
  void *filtered_list = NULL;
  undefined1 result_struct[16];

  // First pass: Count how many elements fall within the [min, max] range
  for (int i = 0; i < 5; i++) {
    if (source_array[i] <= max) {
      count++;
      if (source_array[i] < min) {
        count--;
      }
    }
  }

  // If matching elements were found, allocate memory and populate the list
  if (count != 0) {
    filtered_list = malloc(count * 8); // Allocate space for 'count' number of longs
    if (filtered_list != NULL) {
      long write_index = 0;
      for (int i = 0; i < 5; i++) {
        // Second pass: Copy elements that satisfy the range condition
        if (source_array[i] <= max && source_array[i] >= min) {
          ((long *)filtered_list)[write_index++] = source_array[i];
        }
      }
    } else {
      count = 0; // Reset count if allocation failed
    }
  }

  // Pack the pointer to the allocated array and the element count into the return structure
  result_struct._0_8_ = filtered_list;
  result_struct._8_8_ = count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_range(long val1, long val2)
{
  long min = (val1 < val2) ? val1 : val2;
  long max = (val1 > val2) ? val1 : val2;
  long source_array[5] = {0, 2, 4, 6, 8};
  long count = 0;
  void *filtered_list = NULL;
  undefined1 result_struct[16];

  for (int i = 0; i < 5; i++) {
    if (source_array[i] <= max) {
      count++;
      if (source_array[i] < min) {
        count--;
      }
    }
  }

  if (count != 0) {
    filtered_list = malloc(count * 8);
    if (filtered_list != NULL) {
      long write_index = 0;
      for (int i = 0; i < 5; i++) {
        if (source_array[i] <= max && source_array[i] >= min) {
          ((long *)filtered_list)[write_index++] = source_array[i];
        }
      }
    } else {
      count = 0;
    }
  }

  result_struct._0_8_ = filtered_list;
  result_struct._8_8_ = count;
  return result_struct;
}
