undefined8
get_value_from_buffer(undefined4 *out_value, int *current_index, int *max_index, undefined4 *default_value, long buffer_ptr)
{
  // Check if the current index/count is 1
  if (*current_index == 1) {
    *out_value = *default_value; // Assign value from param_4 to param_1
    return 1;           // Success
  }

  // Check if the current limit/threshold (param_3) is less than the index (param_2)
  if (*max_index < *current_index) {
    *out_value = *default_value; // Assign value from param_4 to param_1
    *max_index = *current_index; // Update threshold to match current index
    
    // Store value in the array/buffer at the calculated offset
    *(undefined4 *)(buffer_ptr + (long)*current_index * 4 - 8) = *default_value;
    return 1;           // Success
  }

  // If index is 2 or greater, retrieve the value from the buffer
  if (*current_index >= 2) {
    *out_value = *(undefined4 *)(buffer_ptr + (long)*current_index * 4 - 8);
  }

  return 0; // Failure or no action taken
}
