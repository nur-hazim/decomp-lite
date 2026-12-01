void append_to_buffer(undefined1 value, long buffer, int *current_index)
{
  // Check if the current index/count is less than the maximum limit of 100
  if (*current_index < 100) {
    // Increment the index and store the value (param_1) at the calculated memory address
    *(undefined1 *)(buffer + (++*current_index)) = value;
  }
}
