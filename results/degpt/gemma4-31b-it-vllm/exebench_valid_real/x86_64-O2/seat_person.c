undefined8 find_and_set_first_zero(long buffer_ptr)
{
  // Define the boundary of the memory block to process
  long buffer_end = buffer_ptr + 0x180;

  do {
    // Iterate through a group of 6 integers (24 bytes)
    for (long index = 0; index < 6; index++) {
      // Check if the current integer is zero
      if (*(int *)(buffer_ptr + index * 4) == 0) {
        // Set the first available zero slot to 1 and return success
        *(int *)(buffer_ptr + index * 4) = 1;
        return 1;
      }
    }
    // Move to the next block of 6 integers
    buffer_ptr += 0x18;
  } while (buffer_ptr != buffer_end);

  // Return failure if no zero slot was found in the entire range
  return 0;
}
