void initialize_buffer(long buffer_ptr)
{
  // Iterate through the first 7 elements of the array/buffer
  for (long index = 1; index < 8; index++) {
    // Calculate value: current index * next element, then store in current element position
    *(float *)(buffer_ptr + index * 4 - 4) = (float)(int)index * *(float *)(buffer_ptr + index * 4);
  }
  // Set the 8th element (offset 0x1c) to zero
  *(undefined4 *)(buffer_ptr + 0x1c) = 0;
}
