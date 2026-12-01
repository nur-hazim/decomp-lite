void update_differences(int *val1, int *val2, int base_value)
{
  // Store the current value of param_1 to prevent loss during update
  int original_val1 = *val1;
  
  // Update param_1 to be the difference between param_3 and param_2
  *val1 = base_value - *val2;
  
  // Update param_2 to be the difference between param_3 and the original param_1
  *val2 = base_value - original_val1;
}
