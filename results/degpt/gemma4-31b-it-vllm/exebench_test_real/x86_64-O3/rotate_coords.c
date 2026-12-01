void update_pointers(int *current_val_ptr, int *prev_val_ptr, int limit)
{
  // Store the current value of param_1 in a temporary variable
  int temp_val = *current_val_ptr;
  
  // Update param_1 based on the difference between param_3 and param_2
  *current_val_ptr = limit - 1 - *prev_val_ptr;
  
  // Assign the original value of param_1 to param_2
  *prev_val_ptr = temp_val;
}
