ulong get_byte_at_offset(long base_address, uint *index_ptr)
{
  // Check if the current index/length is within the valid range (less than 100)
  if (*index_ptr < 100) {
    // Retrieve the byte at the calculated offset from the base address
    ulong byte_value = (ulong)*(byte *)(base_address + (int)*index_ptr);
    
    // Decrement the index/length pointer for the next call
    *index_ptr -= 1;
    
    // Return the retrieved byte
    return byte_value;
  }
  
  // Return error value (0xffffffff) if the index is out of bounds
  return 0xffffffff;
}
