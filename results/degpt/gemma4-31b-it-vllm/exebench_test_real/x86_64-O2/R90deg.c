undefined8 swap_and_negate(int *val_a, int *val_b)
{
  // Store the value of the first parameter in a temporary variable
  int temp = *val_a;
  
  // Assign the negative value of the second parameter to the first parameter
  *val_a = -*val_b;
  
  // Assign the stored temporary value to the second parameter
  *val_b = temp;
  
  // Return success/zero
  return 0;
}
