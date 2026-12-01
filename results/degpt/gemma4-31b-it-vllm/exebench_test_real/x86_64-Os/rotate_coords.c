void swap_and_offset(int *val_a, int *val_b, int offset)
{
  // Store the current value of param_1 in a temporary variable
  int temp = *val_a;
  
  // Update param_1 based on param_3 and the current value of param_2
  *val_a = offset - 1 - *val_b;
  
  // Assign the original value of param_1 to param_2
  *val_b = temp;
}
