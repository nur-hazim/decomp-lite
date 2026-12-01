void increment_bucket_counts(long base_address, int *data_buffer, byte shift_amount)
{
  int block_index;
  // Mask the shift value to ensure it stays within 0-31
  int masked_shift = shift_amount & 0x1f;

  // Iterate through 512 blocks of data
  for (block_index = 0; block_index < 0x200; block_index++) {
    // Process 4 elements per block
    for (int element_index = 0; element_index < 4; element_index++) {
      // Calculate target address based on a shifted bit-field (2 bits) and an offset
      // Formula: base + (i + 1 + ((value >> shift) & 3) * 512) * 4
      int *target_ptr = (int *)(base_address + (long)(int)(block_index + 1 + (data_buffer[element_index] >> masked_shift & 3U) * 0x200) * 4);
      
      // Increment the value at the calculated memory location
      *target_ptr += 1;
    }
    // Advance the input pointer by 4 integers for the next block
    data_buffer += 4;
  }
}
