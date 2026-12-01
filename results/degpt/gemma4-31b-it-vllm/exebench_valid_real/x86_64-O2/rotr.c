void rotate_elements(undefined4 *first, undefined4 *second, undefined4 *third)
{
  // Store the value of the first parameter in a temporary variable
  undefined4 temp = *first;
  
  // Move the value of the third parameter to the first
  *first = *third;
  
  // Move the value of the second parameter to the third
  *third = *second;
  
  // Move the stored temporary value (original first parameter) to the second
  *second = temp;
}
