undefined8 add_to_array(undefined8 value, long array_ptr, int *current_index)
{
  // Check if the current index/count is less than the maximum capacity (16)
  if (*current_index < 0x10) {
    // Store the value (param_1) into the array (param_2) at the current index
    *(undefined8 *)(array_ptr + (long)(*current_index) * 8) = value;
    
    // Increment the index/count for the next insertion
    (*current_index)++;
  }
  // Return the value that was processed
  return value;
}
