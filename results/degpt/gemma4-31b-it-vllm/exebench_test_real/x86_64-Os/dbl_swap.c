void swap_values(undefined8 *ptr_a, undefined8 *ptr_b)
{
  // Store the value of the first pointer in a temporary variable
  undefined8 temp = *ptr_a;
  
  // Assign the value of the second pointer to the first pointer
  *ptr_a = *ptr_b;
  
  // Assign the stored temporary value to the second pointer
  *ptr_b = temp;
}
