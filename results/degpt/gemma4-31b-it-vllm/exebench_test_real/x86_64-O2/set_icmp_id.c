void swap_bytes_at_offset(long base_address, ushort value)
{
  /* Swap the high and low bytes of param_2 (Endianness conversion) 
     and store the result at the memory address (param_1 + 4) */
  *(ushort *)(base_address + 4) = (value << 8) | (value >> 8);
}
