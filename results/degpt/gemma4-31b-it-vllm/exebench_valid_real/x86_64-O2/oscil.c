undefined2 update_and_get_buffer_value(float increment_value, long buffer_ptr, float *current_value_ptr)
{
  // Store current value of the pointer for offset calculation
  float initial_value = *current_value_ptr;
  
  // Increment the value by the provided parameter
  increment_value += initial_value;
  
  // Wrap the value if it exceeds the threshold defined in _DAT_00102000
  if (wrap_threshold <= increment_value) {
    increment_value -= wrap_threshold;
  }
  
  // Update the pointer with the new wrapped value
  *current_value_ptr = increment_value;
  
  // Return a value from the buffer at an offset based on the original value
  return *(undefined2 *)(buffer_ptr + (long)(int)initial_value * 2);
}
