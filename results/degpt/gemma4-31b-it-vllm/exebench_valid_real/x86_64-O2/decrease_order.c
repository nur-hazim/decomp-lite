void swap_if_less(int *a, int *b)
{
  // Check if the value pointed to by param_1 is less than the value pointed to by param_2
  if (*a < *b) {
    // Swap the values of param_1 and param_2 using a temporary variable
    int temp = *a;
    *a = *b;
    *b = temp;
  }
}
