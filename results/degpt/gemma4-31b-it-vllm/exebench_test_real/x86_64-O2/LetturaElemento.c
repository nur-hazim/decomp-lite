undefined4 FUN_00101160(long base_ptr, int multiplier, int offset)
{
  /* 
   * Calculate the offset into a data structure:
   * 1. Access a float at offset 4 from the base pointer (param_1)
   * 2. Multiply that float by param_2 and add param_3 to determine the index
   * 3. Multiply the resulting index by 4 (size of undefined4/int)
   * 4. Add the offset to the base pointer and dereference the resulting address
   */
  return *(undefined4 *)(base_ptr + ((int)*(float *)(base_ptr + 4) * multiplier + offset) * 4);
}
