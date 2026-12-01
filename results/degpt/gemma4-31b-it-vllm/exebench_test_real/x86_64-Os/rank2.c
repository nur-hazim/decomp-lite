void swap_if_greater(int *a, int *b)
{
  // Check if the value at param_2 is less than the value at param_1
  if (*b < *a) {
    // Swap the values of param_1 and param_2 to ensure ascending order
    int temporary = *a;
    *a = *b;
    *b = temporary;
  }
}
