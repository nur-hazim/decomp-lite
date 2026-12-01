void swap_values(long struct_a, long struct_b)
{
  // Store the value at offset 4 of the first structure in a temporary variable
  undefined4 temp_value = *(undefined4 *)(struct_a + 4);
  
  // Copy the value at offset 4 of the second structure into the first structure
  *(undefined4 *)(struct_a + 4) = *(undefined4 *)(struct_b + 4);
  
  // Assign the temporary value (original first structure value) to the second structure
  *(undefined4 *)(struct_b + 4) = temp_value;
}
