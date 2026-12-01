void update_differences(int *val1, int *val2, int base_value)
{
  // Store the initial value of the first parameter
  int original_val1 = *val1;
  
  // Update the first parameter to be the difference between param_3 and the second parameter
  *val1 = base_value - *val2;
  
  // Update the second parameter to be the difference between param_3 and the original first parameter
  *val2 = base_value - original_val1;
}
