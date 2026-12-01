void swap_if_greater(float *min_val, float *max_val)
{
  // Check if the value at param_2 is less than the value at param_1
  if (*max_val < *min_val) {
    // Swap the values to ensure param_1 holds the minimum and param_2 holds the maximum
    float temporary_value = *max_val;
    *max_val = *min_val;
    *min_val = temporary_value;
  }
}
