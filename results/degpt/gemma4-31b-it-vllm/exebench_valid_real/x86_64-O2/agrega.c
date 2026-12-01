void update_entry(int *head_ptr, int *index_ptr, int new_value, long data_array)
{
  // Check if the value pointed to by param_1 is not -1
  if (*head_ptr != -1) {
    // Store param_3 into the array at param_4 using the value of *param_2 as the index
    *(int *)(data_array + (long)*index_ptr * 4) = new_value;
  } else {
    // Otherwise, update the value pointed to by param_1 with param_3
    *head_ptr = new_value;
  }
  
  // Update the value pointed to by param_2 with param_3
  *index_ptr = new_value;
  
  // Mark the entry at index param_3 in the array at param_4 as -1 (0xffffffff)
  *(int *)(data_array + (long)new_value * 4) = 0xffffffff;
}
