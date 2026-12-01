void set_pixel_value(undefined4 value, long buffer_base, int row_index, int col_index)
{
  /* 
   * Calculate the target address using a 2D-style array indexing formula:
   * Base Address (param_2) + ( (RowWidth * RowIndex) + ColumnIndex ) * ElementSize
   * 
   * 1. *(float *)(param_2 + 4) retrieves the row width/stride stored at offset 4.
   * 2. Multiply stride by param_3 (row index) and add param_4 (column index).
   * 3. Multiply by 4 (size of undefined4/int) to get the byte offset.
   * 4. Store param_1 at the resulting memory location.
   */
  *(undefined4 *)(buffer_base + ((int)*(float *)(buffer_base + 4) * row_index + col_index) * 4) = value;
}
