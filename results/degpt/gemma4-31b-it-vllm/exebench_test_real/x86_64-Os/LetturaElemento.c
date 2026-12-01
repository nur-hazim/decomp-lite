undefined4 FUN_0010112c(long base_ptr, int multiplier, int offset)
{
  /* 
     Calculates an offset into a data structure:
     1. Reads a float value at offset 4 from the base pointer (param_1).
     2. Multiplies that float by param_2 and adds param_3 to determine the element index.
     3. Multiplies the resulting index by 4 (size of undefined4/int).
     4. Returns the value located at the calculated memory address.
  */
  return *(undefined4 *)(base_ptr + ((int)*(float *)(base_ptr + 4) * multiplier + offset) * 4);
}
