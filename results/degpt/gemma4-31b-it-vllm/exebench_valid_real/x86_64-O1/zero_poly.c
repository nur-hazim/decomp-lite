void clear_memory_block(undefined4 *buffer_ptr)
{
  // Calculate the end address (offset by 0x14 elements from the start)
  undefined4 *buffer_end = buffer_ptr + 0x14;

  // Iterate through the memory block until the end address is reached
  while (buffer_ptr != buffer_end) {
    // Set the current element to 0 and increment the pointer
    *buffer_ptr++ = 0;
  }
}
