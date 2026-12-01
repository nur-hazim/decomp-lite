void memset_quadword(long buffer, int element_count)
{
  // Iterate through the memory block based on the provided count
  for (int index = 0; index < element_count; index++) {
    // Zero out each 8-byte element (quadword) at the calculated offset
    *(undefined8 *)(buffer + (long)index * 8) = 0;
  }
}
