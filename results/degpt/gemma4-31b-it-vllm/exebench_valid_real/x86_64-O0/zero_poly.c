void clear_memory_block(long buffer_address)
{
  // Cast the input address to a pointer of 4-byte unsigned integers
  undefined4 *data_ptr = (undefined4 *)buffer_address;

  // Iterate through the first 20 elements (0x14) of the array
  for (int index = 0; index < 0x14; index++) {
    // Zero out each element (effectively clearing a memory block of 80 bytes)
    data_ptr[index] = 0;
  }
}
