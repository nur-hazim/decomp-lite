void append_byte(undefined1 byte_value, long buffer_base, int *current_index)
{
  // Check if the current index/count is less than the maximum limit of 100
  if (*current_index < 100) {
    // Increment the index/count and store the new value
    int next_index = ++(*current_index);
    
    // Store the input byte (param_1) at the calculated memory address (base param_2 + offset val)
    *(undefined1 *)(buffer_base + next_index) = byte_value;
  }
}
