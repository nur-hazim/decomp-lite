void update_differences(int *val_a, int *val_b, int base_value)
{
  // Store the current value of param_1 in a temporary variable
  int original_a = *val_a;
  
  // Update param_1 to be the difference between param_3 and param_2
  *val_a = base_value - *val_b;
  
  // Update param_2 to be the difference between param_3 and the original param_1
  *val_b = base_value - original_a;
}
