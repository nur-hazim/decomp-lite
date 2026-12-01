ulong get_byte_at_index(long buffer_base, uint *index_ptr)
{
  // Retrieve current index/counter value from the pointer
  uint current_index = *index_ptr;

  // Check if the index is within the valid range (less than 100)
  if (current_index < 100) {
    // Decrement the index value stored at the pointer address
    *index_ptr = current_index - 1;
    
    // Return the byte located at the base address plus the current index
    return (ulong)*(byte *)(buffer_base + (int)current_index);
  }

  // Return error value (0xFFFFFFFF) if index is out of bounds
  return 0xffffffff;
}
