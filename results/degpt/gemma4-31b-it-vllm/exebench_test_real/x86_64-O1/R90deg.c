undefined8 swap_and_negate(int *val1, int *val2)
{
  // Store the value of the first parameter in a temporary variable
  int temporary_storage = *val1;
  
  // Assign the negated value of the second parameter to the first parameter
  *val1 = -*val2;
  
  // Assign the stored temporary value to the second parameter
  *val2 = temporary_storage;
  
  // Return success/zero
  return 0;
}
