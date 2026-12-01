undefined2 get_wrapped_value(float offset, long base_address, float *current_index)
{
  // Store the current value of the pointer for indexing
  float original_index = *current_index;

  // Increment the value at the pointer by the provided offset
  *current_index += offset;

  // Wrap the value if it exceeds the defined maximum threshold (DAT_00102000)
  if (MAX_THRESHOLD <= *current_index) {
    *current_index -= MAX_THRESHOLD;
  }

  // Calculate offset based on the original value and return the 2-byte value from the base address
  return *(undefined2 *)(base_address + (long)(int)original_index * 2);
}
