void swap_values(long struct_a, long struct_b)
{
  // Store the 4-byte value at offset 0xc of the first structure in a temporary variable
  undefined4 temp_value = *(undefined4 *)(struct_a + 0xc);
  
  // Copy the 4-byte value at offset 0xc of the second structure into the first structure
  *(undefined4 *)(struct_a + 0xc) = *(undefined4 *)(struct_b + 0xc);
  
  // Assign the temporary value (original first structure value) to the second structure
  *(undefined4 *)(struct_b + 0xc) = temp_value;
}
