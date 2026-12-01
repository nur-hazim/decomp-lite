int swap_and_sum(int *a, int *b)
{
  // Store the value of the first integer in a temporary variable
  int temp_val = *a;
  
  // Swap the values of the two integers pointed to by param_1 and param_2
  *a = *b;
  *b = temp_val;
  
  // Return the sum of the original first value and the new first value
  return temp_val + *a;
}
