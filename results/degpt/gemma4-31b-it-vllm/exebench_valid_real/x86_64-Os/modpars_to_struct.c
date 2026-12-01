undefined8
get_cached_value(undefined4 *out_value, int *index_ptr, int *max_index_ptr, undefined4 *default_value_ptr, long buffer_base)
{
  // Retrieve the current index/key from param_2
  int current_index = *index_ptr;

  if (current_index == 1) {
    // If index is 1, assign the default value from param_4 to param_1
    *out_value = *default_value_ptr;
  }
  else if (current_index <= *max_index_ptr) {
    // If index is within the current bounds of the cached array
    if (current_index > 1) {
      // Retrieve the value from the buffer at param_5 using the index as an offset
      *out_value = *(undefined4 *)(buffer_base - 8 + (long)current_index * 4);
    }
    return 0; // Return 0 to indicate a cache hit or no update needed
  }
  else {
    // If index exceeds current bounds, expand the cache/buffer
    *out_value = *default_value_ptr;           // Assign default value to output
    *max_index_ptr = current_index;              // Update the upper bound to the new index
    // Store the default value in the buffer at the specified index offset
    *(undefined4 *)(buffer_base - 8 + (long)current_index * 4) = *default_value_ptr;
  }
  return 1; // Return 1 to indicate a cache miss or buffer expansion
}
