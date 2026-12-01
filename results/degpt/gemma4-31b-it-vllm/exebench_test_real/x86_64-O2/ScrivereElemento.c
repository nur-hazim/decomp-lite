void set_array_value(undefined4 value, long array_base, int row_index, int col_index)
{
  /* 
   * Calculate the target address using a 2D-style array offset:
   * 1. Read a float value at (param_2 + 4) as the row stride/multiplier.
   * 2. Compute index: (stride * row_index + col_index).
   * 3. Multiply by 4 to account for the size of undefined4 (4 bytes).
   * 4. Add the result to the base address (param_2).
   * 5. Store param_1 at the calculated memory location.
   */
  *(undefined4 *)(array_base + ((int)*(float *)(array_base + 4) * row_index + col_index) * 4) = value;
}
