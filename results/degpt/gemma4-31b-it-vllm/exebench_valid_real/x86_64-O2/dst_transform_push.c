void add_to_buffer(undefined8 value, long buffer, int *count)
{
  // Check if the current index/count is less than the maximum limit (16)
  if (*count < 0x10) {
    // Store the value (param_1) into the array/buffer (param_2) at the current index
    *(undefined8 *)(buffer + (long)(*count) * 8) = value;
    
    // Increment the index/count for the next insertion
    (*count)++;
  }
}
