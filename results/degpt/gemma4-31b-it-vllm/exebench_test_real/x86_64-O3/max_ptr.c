void swap_if_smaller(int *a, int *b)
{
  // Check if the value pointed to by param_2 is less than the value pointed to by param_1
  if (*b < *a) {
    // Swap the values of the two integers using a temporary variable
    int temporary = *a;
    *a = *b;
    *b = temporary;
  }
}
