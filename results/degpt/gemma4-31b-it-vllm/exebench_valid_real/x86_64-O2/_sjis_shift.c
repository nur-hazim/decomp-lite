void update_values(uint *target_val, int *counter_val)
{
  // Extract the least significant byte of the second parameter
  byte low_byte = (byte)*counter_val;
  
  // Determine decrement value for param_2 based on threshold 0x9f
  int decrement_amount = (low_byte < 0x9f) ? (0x1f - ((int)(char)low_byte >> 31)) : 0x7e;

  // Perform complex arithmetic on param_1 involving masking and conditional offsets
  *target_val = ((*target_val & 0xff) - ((-(uint)((byte)*target_val < 0xa0) & 0xffffffc0) + 0xb0)) * 2 - (uint)(low_byte < 0x9f);
  
  // Update param_2 by subtracting the calculated decrement value
  *counter_val = *counter_val - decrement_amount;
}
