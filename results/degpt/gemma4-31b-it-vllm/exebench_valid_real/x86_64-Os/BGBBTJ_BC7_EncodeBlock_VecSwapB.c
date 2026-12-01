void swap_values(long struct_a, long struct_b)
{
  // Store the value at offset 8 of the first structure in a temporary variable
  undefined4 temp_value = *(undefined4 *)(struct_a + 8);
  
  // Copy the value at offset 8 of the second structure into the first structure
  *(undefined4 *)(struct_a + 8) = *(undefined4 *)(struct_b + 8);
  
  // Assign the temporary value (original first structure value) to the second structure
  *(undefined4 *)(struct_b + 8) = temp_value;
}
