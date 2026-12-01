void update_index_mapping(int *current_val_ptr, int *index_ptr, int new_value, long array_base)
{
  // Check if the value pointed to by param_1 is not -1
  if (*current_val_ptr != -1) {
    // Store param_3 into the array at param_4 using the index stored in param_2
    *(int *)(array_base + (long)*index_ptr * 4) = new_value;
  } else {
    // Otherwise, update the value pointed to by param_1 with param_3
    *current_val_ptr = new_value;
  }
  
  // Update the index in param_2 to the value of param_3
  *index_ptr = new_value;
  
  // Mark the new index position in the array at param_4 as -1 (0xffffffff)
  *(int *)(array_base + (long)*index_ptr * 4) = 0xffffffff;
}
