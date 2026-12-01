void memset_64(long buffer, int element_count)
{
  // Iterate through the memory block based on the provided count
  for (int index = 0; index < element_count; index++) {
    // Set each 8-byte element (64-bit word) to zero
    *(undefined8 *)(buffer + index * 8) = 0;
  }
}
