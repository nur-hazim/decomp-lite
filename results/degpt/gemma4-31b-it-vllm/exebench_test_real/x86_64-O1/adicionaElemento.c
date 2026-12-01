bool write_to_buffer(long buffer_base, undefined4 value, int *index_ptr)
{
  // Check if the current index/count is within the bounds of 20 (0x14)
  if (*index_ptr < 0x14) {
    // Calculate offset based on param_3[1] and store param_2 into the target memory address
    *(undefined4 *)(buffer_base - 4 + (long)index_ptr[1] * 4) = value;
  }
  // Return true if the operation was within bounds, false otherwise
  return *index_ptr < 0x14;
}
