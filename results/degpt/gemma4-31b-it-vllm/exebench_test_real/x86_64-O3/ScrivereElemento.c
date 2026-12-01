void set_scaled_value(undefined4 value, long base_ptr, int index, int offset)
{
  /* 
   * Calculate the target address using a base pointer (param_2), 
   * a scale factor stored as a float at offset 4, and index offsets.
   * Formula: Base + ((FloatScale * param_3 + param_4) * 4)
   */
  *(undefined4 *)(base_ptr + (long)((int)*(float *)(base_ptr + 4) * index + offset) * 4) = value;
}
