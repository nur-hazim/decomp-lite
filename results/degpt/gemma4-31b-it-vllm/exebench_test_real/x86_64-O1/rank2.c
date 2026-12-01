void swap_if_greater(int *val_a, int *val_b)
{
  // Check if the value pointed to by param_2 is less than the value pointed to by param_1
  if (*val_b < *val_a) {
    // Swap the values of param_1 and param_2 to ensure they are in ascending order
    int temp_val = *val_a;
    *val_a = *val_b;
    *val_b = temp_val;
  }
}
