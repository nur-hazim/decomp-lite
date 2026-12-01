void store_value_at_calculated_offset(undefined4 value_to_store, long base_pointer, int multiplier, int index)
{
  /* 
   * Calculate target address using a base pointer (param_2), 
   * an offset derived from a float value stored at (param_2 + 4), 
   * a multiplier (param_3), and an index (param_4).
   * Then, store the value of param_1 at that calculated memory location.
   */
  *(undefined4 *)(base_pointer + (long)(index + (int)*(float *)(base_pointer + 4) * multiplier) * 4) = value_to_store;
}
