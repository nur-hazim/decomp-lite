void sort_two_values(double *min_val, double *max_val)
{
  // Check if the second value is smaller than the first value
  if (*max_val < *min_val) {
    // Swap the values of param_1 and param_2 to ensure ascending order
    double swap_temp = *min_val;
    *min_val = *max_val;
    *max_val = swap_temp;
  }
}
