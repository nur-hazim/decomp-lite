/**
 * Clears a memory block by setting it to zero.
 * 
 * @param param_1 Pointer to the memory area to be cleared.
 * @param param_2 Number of 8-byte elements (64-bit words) to clear.
 */
void clear_memory_block(void *dest_ptr, uint num_elements)
{
  // Check if the size parameter is positive to avoid unnecessary operations
  if (num_elements > 0) {
    // Zero out the memory; total bytes = number of elements * 8 bytes per element
    memset(dest_ptr, 0, (ulong)num_elements * 8);
  }
}
