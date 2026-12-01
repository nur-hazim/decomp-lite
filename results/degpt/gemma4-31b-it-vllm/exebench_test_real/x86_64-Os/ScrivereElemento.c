void set_array_element(undefined4 value, long array_base, int row_index, int col_index)
{
  /* 
   * Calculate the target address using a 2D-style array index:
   * 1. Read a float value from (param_2 + 4) as the row stride/multiplier.
   * 2. Compute offset: (stride * row_index + col_index) * element_size.
   * 3. Store param_1 at the resulting memory location.
   */
  *(undefined4 *)(array_base + ((int)*(float *)(array_base + 4) * row_index + col_index) * 4) = value;
}
