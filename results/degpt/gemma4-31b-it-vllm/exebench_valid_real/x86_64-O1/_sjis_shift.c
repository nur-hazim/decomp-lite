void update_pointer_offset(uint *target_val, int *offset_ptr)
{
  // Extract the least significant byte of the second parameter
  byte low_byte = (byte)*offset_ptr;
  
  // Determine decrement value for param_2 based on threshold 0x9f
  int decrement_amount = (low_byte < 0x9f) ? (0x1f - ((int)(char)low_byte >> 31)) : 0x7e;

  // Update param_1 using a combination of bitmasking, conditional offsets, and scaling
  *target_val = ((*target_val & 0xff) - ((-(uint)((byte)*target_val < 0xa0) & 0xffffffc0) + 0xb0)) * 2 - (uint)(low_byte < 0x9f);
  
  // Decrement param_2 by the calculated offset
  *offset_ptr = *offset_ptr - decrement_amount;
}
