void swap_if_greater(int *val_a, int *val_b)
{
  // Check if the value at param_2 is less than the value at param_1
  if (*val_b < *val_a) {
    // Swap the values of param_1 and param_2 to ensure ascending order
    int temp = *val_a;
    *val_a = *val_b;
    *val_b = temp;
  }
}
