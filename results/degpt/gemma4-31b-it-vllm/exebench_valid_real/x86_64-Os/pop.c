ulong get_buffer_byte(long buffer, uint *index_ptr, undefined8 fallback_val)
{
  // Retrieve current index/counter from the pointer
  uint current_index = *index_ptr;

  // Check if the counter is within the valid range (less than 100)
  if (current_index < 100) {
    // Construct a value by concatenating a shifted version of the counter 
    // and a byte retrieved from the buffer at param_1 + offset
    uint result_byte = CONCAT71((int7)(int3)(current_index >> 8), *(undefined1 *)(buffer + (int)current_index));
    
    // Decrement the counter for the next call
    *index_ptr = current_index - 1;
    
    // Return the result masked to 32 bits
    return result_byte & 0xffffffff;
  }

  // If counter is >= 100, return a default value derived from param_3 and 0xff
  return CONCAT71((int7)((ulong)fallback_val >> 8), 0xff) & 0xffffffff;
}
