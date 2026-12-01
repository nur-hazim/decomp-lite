void process_array(long data_ptr)
{
  // Iterate through the first 7 elements of the array
  for (long index = 1; index != 8; index++) {
    // Multiply the current element by its index and store the result in the previous element
    *(float *)(data_ptr + index * 4 - 4) = (float)(int)index * *(float *)(data_ptr + index * 4);
  }
  // Set the 8th element (offset 0x1c) to zero
  *(undefined4 *)(data_ptr + 0x1c) = 0;
}
