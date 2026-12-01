void write_to_circular_buffer(undefined4 value, long buffer, int *buffer_control)
{
  // Retrieve current write index from the pointer
  int write_index = *buffer_control;

  // Store the value at the calculated offset in the buffer
  *(undefined4 *)(buffer + (long)write_index * 4) = value;

  // Increment the index for the next operation
  write_index++;

  // Check if index has reached or exceeded the buffer capacity (stored at param_3[2])
  if (buffer_control[2] <= write_index) {
    // Wrap the index back to the start (circular buffer logic)
    write_index -= buffer_control[2];
  }

  // Update the stored index value
  *buffer_control = write_index;
}
