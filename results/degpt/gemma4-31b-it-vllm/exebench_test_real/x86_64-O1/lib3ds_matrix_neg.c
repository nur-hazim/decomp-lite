void decrypt_data(long data_ptr)
{
  // Load XOR key from a global data address
  uint xor_key = DAT_00102000;
  // Set starting pointer to the data offset (param_1 + 16 bytes)
  uint *block_end_ptr = (uint *)(data_ptr + 0x10);

  do {
    // Point to the start of the current 16-byte block (4 uints)
    uint *current_element_ptr = block_end_ptr - 4;
    do {
      // XOR current element with the key
      *current_element_ptr ^= xor_key;
    } while (++current_element_ptr != block_end_ptr); // Process 4 uints per block
    
    // Move to the next 16-byte block
    block_end_ptr += 4;
  } while (block_end_ptr != (uint *)(data_ptr + 0x50)); // Continue until offset 0x50 is reached
}
