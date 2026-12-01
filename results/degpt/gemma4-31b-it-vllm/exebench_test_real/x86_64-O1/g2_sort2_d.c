void sort_pair(double *min_val, double *max_val)
{
  // Check if the second value is smaller than the first value
  if (*max_val < *min_val) {
    // Swap the values to ensure param_1 holds the minimum and param_2 holds the maximum
    double swap_temp = *min_val;
    *min_val = *max_val;
    *max_val = swap_temp;
  }
}
