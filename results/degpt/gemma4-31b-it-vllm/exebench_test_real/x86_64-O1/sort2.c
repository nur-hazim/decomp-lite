void swap_if_greater(int *val1, int *val2)
{
  // Check if the value pointed to by param_2 is less than the value pointed to by param_1
  if (*val2 < *val1) {
    // Swap the values of param_1 and param_2 to ensure they are in ascending order
    int temporary = *val1;
    *val1 = *val2;
    *val2 = temporary;
  }
}
