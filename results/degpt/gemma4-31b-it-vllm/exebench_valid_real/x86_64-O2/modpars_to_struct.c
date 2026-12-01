undefined8
get_cached_value(undefined4 *out_value, int *index, int *max_index, undefined4 *default_value, long buffer_base)
{
  int idx = *index;

  // Case 1: Index is 1, assign default value and return success
  if (idx == 1) {
    *out_value = *default_value;
    return 1;
  }

  // Case 2: Index is within the current cached range
  if (idx <= *max_index) {
    if (idx > 1) {
      // Retrieve value from the buffer based on calculated offset
      *out_value = *(undefined4 *)(buffer_base - 8 + (long)idx * 4);
    }
    return 0;
  }

  // Case 3: Index exceeds current range; update cache and expand boundary
  *out_value = *default_value; // Assign default value
  *max_index = idx;    // Update the maximum index boundary
  // Store the value in the buffer at the calculated offset
  *(undefined4 *)(buffer_base - 8 + (long)idx * 4) = *default_value;
  return 1;
}
