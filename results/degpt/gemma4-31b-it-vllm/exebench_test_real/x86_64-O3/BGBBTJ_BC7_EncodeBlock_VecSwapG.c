void swap_structure_values(long struct_ptr1, long struct_ptr2)
{
  // Store the value at offset 4 of the first structure in a temporary variable
  undefined4 temp_value = *(undefined4 *)(struct_ptr1 + 4);
  
  // Copy the value at offset 4 of the second structure to the first structure
  *(undefined4 *)(struct_ptr1 + 4) = *(undefined4 *)(struct_ptr2 + 4);
  
  // Assign the temporary value to offset 4 of the second structure (swap operation)
  *(undefined4 *)(struct_ptr2 + 4) = temp_value;
}
