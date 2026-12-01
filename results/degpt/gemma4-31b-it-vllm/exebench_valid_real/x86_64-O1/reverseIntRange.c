void update_differences(int *val1, int *val2, int target_value)
{
  // Store the current value of param_1 to prevent loss during update
  int original_val1 = *val1;
  
  // Update param_1 to be the difference between param_3 and param_2
  *val1 = target_value - *val2;
  
  // Update param_2 to be the difference between param_3 and the original param_1
  *val2 = target_value - original_val1;
}
