void scale_array_blocks(float scalar, long base_address)
{
  // Calculate the starting address of the float array (offset 0x10 from base)
  float *current_block_end = (float *)(base_address + 0x10);
  // Calculate the end boundary of the float array (offset 0x50 from base)
  float *array_end = (float *)(base_address + 0x50);

  // Iterate through the array in blocks of 4 elements
  while (current_block_end < array_end) {
    // Multiply the previous 4 elements by the scalar param_1
    for (float *element_ptr = current_block_end - 4; element_ptr < current_block_end; element_ptr++) {
      *element_ptr *= scalar;
    }
    // Advance the pointer by 4 elements
    current_block_end += 4;
  }
}
