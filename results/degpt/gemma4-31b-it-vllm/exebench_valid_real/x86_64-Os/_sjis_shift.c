void update_state_and_decrement(uint *state_ptr, int *counter_ptr)
{
  // Extract the least significant byte of the second parameter
  byte low_byte = (byte)*counter_ptr;
  
  // Determine the decrement value for param_2 based on a threshold (0x9f)
  int decrement_value = (low_byte < 0x9f) ? (0x1f - ((int)(char)low_byte >> 31)) : 0x7e;

  // Update param_1 using a complex arithmetic transformation involving bitmasking and conditional offsets
  *state_ptr = ((*state_ptr & 0xff) - ((-(uint)((byte)*state_ptr < 0xa0) & 0xffffffc0) + 0xb0)) * 2 - (uint)(low_byte < 0x9f);
  
  // Decrement param_2 by the previously calculated offset
  *counter_ptr = *counter_ptr - decrement_value;
}
