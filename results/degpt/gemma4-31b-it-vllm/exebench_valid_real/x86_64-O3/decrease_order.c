void swap_if_less(int *val1, int *val2)
{
  // Check if the value pointed to by param_1 is less than the value pointed to by param_2
  if (*val1 < *val2) {
    // Store the value of param_1 in a temporary variable
    int temp = *val1;
    // Assign the value of param_2 to param_1
    *val1 = *val2;
    // Assign the temporary value to param_2 to complete the swap
    *val2 = temp;
  }
}
