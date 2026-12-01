void xor_matrix_with_key(long matrix_base_addr)
{
  undefined4 col; // Inner loop counter (column index)
  undefined4 row;   // Outer loop counter (row index)

  // Iterate through 4 rows
  for (row = 0; row < 4; row++) {
    // Iterate through 4 columns per row
    for (col = 0; col < 4; col++) {
      // Calculate address of element in a 4x4 matrix of 32-bit integers
      // Offset = (row * row_size_in_bytes) + base_address + (col * element_size)
      uint *element_ptr = (uint *)((long)row * 0x10 + matrix_base_addr + (long)col * 4);
      
      // XOR the value at the calculated address with a constant key
      *element_ptr ^= xor_key;
    }
  }
}
