undefined4 FUN_00101160(long base_address, int multiplier, int offset_constant)
{
  /* 
   * Calculate offset: 
   * 1. Read float value at (param_1 + 4)
   * 2. Multiply float by param_2 and add param_3
   * 3. Multiply result by 4 (size of undefined4/int)
   * 4. Add to base address param_1 and dereference
   */
  return *(undefined4 *)(base_address + ((int)*(float *)(base_address + 4) * multiplier + offset_constant) * 4);
}
