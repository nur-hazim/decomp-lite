void swap_if_less(int *val1, int *val2)
{
  // Check if the value at param_1 is less than the value at param_2
  if (*val1 < *val2) {
    // Swap the values of param_1 and param_2 to ensure descending order
    int temporary = *val1;
    *val1 = *val2;
    *val2 = temporary;
  }
}
