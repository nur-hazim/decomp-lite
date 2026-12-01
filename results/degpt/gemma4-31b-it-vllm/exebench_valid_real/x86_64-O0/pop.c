undefined1 get_byte_and_decrement(long buffer_base, int *index_ptr)
{
  // Check if the current index is within the valid range [0, 99]
  if (*index_ptr >= 0 && *index_ptr < 100) {
    // Retrieve the byte at the calculated memory address (base + offset)
    undefined1 byte_value = *(undefined1 *)(buffer_base + *index_ptr);
    
    // Decrement the index for the next call
    (*index_ptr)--;
    
    return byte_value;
  }
  
  // Return 0xff (EOF/Error) if the index is out of bounds
  return 0xff;
}
