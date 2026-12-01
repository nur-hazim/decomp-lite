int find_and_occupy_slot(long base_address)
{
  // Iterate through 16 rows/blocks
  for (int row_index = 0; row_index < 0x10; row_index++) {
    // Iterate through 6 columns/elements per block
    for (int col_index = 0; col_index < 6; col_index++) {
      // Calculate address: base + (row_index * row_size) + (col_index * element_size)
      int *slot_ptr = (int *)((long)row_index * 0x18 + base_address + (long)col_index * 4);
      
      // Check if the current slot is empty (0)
      if (*slot_ptr == 0) {
        // Mark slot as occupied (1) and return success
        *slot_ptr = 1;
        return 1;
      }
    }
  }
  // Return failure if no empty slot was found
  return 0;
}
