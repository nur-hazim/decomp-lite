undefined2 update_and_get_element(float offset_increment, long data_array, float *current_offset_ptr)
{
  // Store current offset/value from the pointer
  float initial_offset = *current_offset_ptr;
  
  // Increment the value by the provided parameter
  offset_increment += initial_offset;
  
  // Wrap the value if it exceeds the threshold defined in _DAT_00102000
  if (MAX_OFFSET <= offset_increment) {
    offset_increment -= MAX_OFFSET;
  }
  
  // Update the pointer with the new wrapped value
  *current_offset_ptr = offset_increment;
  
  // Calculate index based on original value and return the 2-byte element from the array
  return *(undefined2 *)(data_array + (long)(int)initial_offset * 2);
}
