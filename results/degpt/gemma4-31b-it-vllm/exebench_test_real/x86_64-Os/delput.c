void update_buffer_value(undefined4 value, long buffer_base, int *index_state)
{
  // Get current index/offset from the pointer
  int current_index = *index_state;

  // Store value at the calculated memory address (base + index * element_size)
  *(undefined4 *)(buffer_base + (long)current_index * 4) = value;

  // Increment the index
  current_index++;

  // Check if the index has reached or exceeded the limit stored at param_3[2]
  if (index_state[2] <= current_index) {
    // Wrap around or reset the index based on the limit
    *index_state = current_index - index_state[2];
  } else {
    // Update the index with the incremented value
    *index_state = current_index;
  }
}
