byte find_and_set_first_zero(long data_ptr)
{
  int block_index;
  long element_index;

  // Iterate through 16 blocks of data
  for (block_index = 0; block_index < 0x10; ++block_index) {
    // Iterate through 6 integers within each block
    for (element_index = 0; element_index < 6; ++element_index) {
      // Check if the current integer is zero
      if (*(int *)(data_ptr + element_index * 4) == 0) {
        // Set the first available zero slot to 1 and return success
        *(int *)(data_ptr + element_index * 4) = 1;
        return 1;
      }
    }
    // Move pointer to the start of the next block (6 integers * 4 bytes = 24 bytes/0x18)
    data_ptr = data_ptr + 0x18;
  }
  // Return 0 if no zero slot was found in any block
  return 0;
}
