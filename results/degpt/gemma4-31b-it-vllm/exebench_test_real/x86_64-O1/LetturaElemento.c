undefined4 FUN_0010112e(long base_ptr, int row_index, int col_index)
{
  // Calculate the offset: (float_value_at_offset_4 * row_index + col_index) * element_size
  // Then dereference the base pointer plus the calculated offset to return the value
  return *(undefined4 *)(base_ptr + ((int)*(float *)(base_ptr + 4) * row_index + col_index) * 4);
}
