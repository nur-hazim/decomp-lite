\*
undefined1 [16] filter_range_elements(long param_1, long param_2)
{
  void *result_ptr = (void *)0x0;
  long match_count = 0;
  // Determine the upper and lower bounds of the provided range
  long upper_bound = (bound_a > bound_b) ? bound_a : bound_b;
  long lower_bound = (bound_a < bound_b) ? bound_a : bound_b;
  long buffer[5];
  undefined4 *data_ptr = &DAT_00102000;

  // Copy 5 elements from global data array into a local buffer
  for (int i = 0; i < 5; i++) {
    buffer[i] = *data_ptr++;
  }

  // Count how many elements fall within the [lMin, lVar7] range
  for (int i = 0; i < 5; i++) {
    if (buffer[i] <= upper_bound && buffer[i] >= lower_bound) {
      match_count++;
    }
  }

  if (match_count != 0) {
    // Allocate memory to hold the filtered elements (8 bytes per long)
    result_ptr = malloc(match_count * 8);
    if (result_ptr != (void *)0x0) {
      long *filtered_array = (long *)result_ptr;
      int idx = 0;
      // Populate the allocated memory with elements that fit the range
      for (int i = 0; i < 5; i++) {
        if (buffer[i] <= upper_bound && buffer[i] >= lower_bound) {
          filtered_array[idx++] = buffer[i];
        }
      }
    } else {
      match_count = 0; // Reset count if allocation fails
    }
  }

  // Return a structure containing the pointer to the results and the count
  undefined1 return_struct [16];
  return_struct._0_8_ = result_ptr;
  return_struct._8_8_ = match_count;
  return return_struct;
}
*\ 
 

undefined1 [16] filter_range_elements(long bound_a, long bound_b)
{
  void *result_ptr = (void *)0x0;
  long match_count = 0;
  long upper_bound = (bound_a > bound_b) ? bound_a : bound_b;
  long lower_bound = (bound_a < bound_b) ? bound_a : bound_b;
  long buffer[5];
  undefined4 *data_ptr = &DAT_00102000;

  for (int i = 0; i < 5; i++) {
    buffer[i] = *data_ptr++;
  }

  for (int i = 0; i < 5; i++) {
    if (buffer[i] <= upper_bound && buffer[i] >= lower_bound) {
      match_count++;
    }
  }

  if (match_count != 0) {
    result_ptr = malloc(match_count * 8);
    if (result_ptr != (void *)0x0) {
      long *filtered_array = (long *)result_ptr;
      int idx = 0;
      for (int i = 0; i < 5; i++) {
        if (buffer[i] <= upper_bound && buffer[i] >= lower_bound) {
          filtered_array[idx++] = buffer[i];
        }
      }
    } else {
      match_count = 0;
    }
  }

  undefined1 return_struct [16];
  return_struct._0_8_ = result_ptr;
  return_struct._8_8_ = match_count;
  return return_struct;
}
