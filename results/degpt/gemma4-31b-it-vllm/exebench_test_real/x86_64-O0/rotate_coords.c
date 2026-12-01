void swap_and_offset(int *current_val, int *previous_val, int limit)
{
  // Store the current value of param_1 in a temporary variable
  int temp_val = *current_val;
  
  // Update param_1 based on the provided limit (param_3) and the current value of param_2
  *current_val = limit - 1 - *previous_val;
  
  // Assign the original value of param_1 to param_2
  *previous_val = temp_val;
}
