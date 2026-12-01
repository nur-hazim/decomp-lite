void swap_values(undefined8 *ptr_a, undefined8 *ptr_b)
{
  // Store the value of the first parameter in a temporary variable
  undefined8 temp = *ptr_a;
  
  // Assign the value of the second parameter to the first parameter
  *ptr_a = *ptr_b;
  
  // Assign the stored temporary value to the second parameter
  *ptr_b = temp;
}
