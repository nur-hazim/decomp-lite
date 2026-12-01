undefined4 FUN_0010116e(long base_address, int multiplier, int index_offset)
{
  // Calculate the offset: (index_offset + (stride * multiplier)) * element_size
  // param_1: Base address of the structure/array
  // param_1 + 4: Address of the float stride/multiplier
  // param_2: Multiplier value
  // param_3: Base index offset
  return *(undefined4 *)(base_address + (long)(index_offset + (int)*(float *)(base_address + 4) * multiplier) * 4);
}
