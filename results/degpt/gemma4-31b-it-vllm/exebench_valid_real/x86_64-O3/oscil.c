undefined2 get_wrapped_buffer_value(float delta, long buffer_ptr, float *accumulator)
{
  // Store current value of the accumulator/offset
  float current_offset = *accumulator;
  
  // Increment the accumulator by the provided delta
  delta += current_offset;
  
  // Wrap the value if it exceeds the defined maximum boundary (_DAT_00102000)
  if (MAX_BOUNDARY <= delta) {
    delta -= MAX_BOUNDARY;
  }
  
  // Update the accumulator with the new wrapped value
  *accumulator = delta;
  
  // Calculate index based on original value and return the 2-byte element from the buffer
  return *(undefined2 *)(buffer_ptr + (long)(int)current_offset * 2);
}
