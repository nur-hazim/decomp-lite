void swap_bytes_and_store(long base_address, ushort value_to_swap)
{
  /* Swap the high and low bytes of param_2 and store the result 
     at the memory address (param_1 + 4) as a 16-bit unsigned integer */
  *(ushort *)(base_address + 4) = (value_to_swap << 8) | (value_to_swap >> 8);
}
