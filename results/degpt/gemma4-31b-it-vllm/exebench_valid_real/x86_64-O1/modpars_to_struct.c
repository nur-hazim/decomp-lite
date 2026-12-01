undefined8
get_value_from_buffer(undefined4 *out_value, int *index_ptr, int *max_index_ptr, undefined4 *default_value_ptr, long buffer_base)
{
  // Retrieve current index/value from param_2
  int current_index = *index_ptr;

  // Case 1: Index is 1, assign default value and return success
  if (current_index == 1) {
    *out_value = *default_value_ptr;
    return 1;
  }

  // Case 2: Index is within the current bounds (up to param_3)
  if (current_index <= *max_index_ptr) {
    if (current_index > 1) {
      // Retrieve value from the buffer at the calculated offset
      *out_value = *(undefined4 *)(buffer_base - 8 + (long)current_index * 4);
    }
    return 0;
  }

  // Case 3: Index exceeds current bounds; expand bounds and cache value
  *out_value = *default_value_ptr;               // Set output to default value
  *max_index_ptr = current_index;                 // Update upper bound to current index
  *(undefined4 *)(buffer_base - 8 + (long)current_index * 4) = *default_value_ptr; // Store value in buffer
  return 1;
}
