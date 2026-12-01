void clear_memory_block(long buffer_address)
{
  // Cast the input address to a pointer of 4-byte unsigned integers
  undefined4 *data_ptr = (undefined4 *)buffer_address;

  // Iterate through the first 5 elements of the array
  for (int index = 0; index < 5; index++) {
    // Set each element to zero (zero-initialize memory)
    data_ptr[index] = 0;
  }
}
