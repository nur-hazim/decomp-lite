void update_state_values(uint *state_value, int *counter)
{
  // Extract the least significant byte of the second parameter
  byte low_byte = (byte)*counter;
  
  // Determine decrement value for param_2 based on a threshold (0x9f)
  int decrement_amount = (low_byte < 0x9f) ? (0x1f - ((int)(char)low_byte >> 31)) : 0x7e;

  // Perform complex arithmetic on param_1 involving bitmasking and conditional offsets
  *state_value = ((*state_value & 0xff) - ((-(uint)((byte)*state_value < 0xa0) & 0xffffffc0) + 0xb0)) * 2 - (uint)(low_byte < 0x9f);
  
  // Update param_2 by subtracting the calculated decrement value
  *counter = *counter - decrement_amount;
}
