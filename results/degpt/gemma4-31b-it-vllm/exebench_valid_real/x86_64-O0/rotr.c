void rotate_values(undefined4 *val_a, undefined4 *val_b, undefined4 *val_c)
{
  // Store the value of the first parameter in a temporary variable
  undefined4 temp = *val_a;
  
  // Shift values: param_1 gets value from param_3
  *val_a = *val_c;
  
  // Shift values: param_3 gets value from param_2
  *val_c = *val_b;
  
  // Shift values: param_2 gets the original value of param_1
  *val_b = temp;
}
