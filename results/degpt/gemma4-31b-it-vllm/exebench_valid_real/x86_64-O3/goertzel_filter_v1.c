void update_base_value(long base_ptr, short input_val, short multiplier)
{
  // Read a 16-bit value from the offset 2 of the base pointer
  short current_short_val = *(short *)(base_ptr + 2);

  // Calculate a new 32-bit value and store it back at offset 2
  *(uint *)(base_ptr + 2) = (uint)current_short_val << 16 | 
       ((uint)(ushort)((input_val >> 7) - *(short *)(base_ptr + 4)) + 
       ((int)((long)current_short_val * multiplier >> 14)) & 0xffff);
}
