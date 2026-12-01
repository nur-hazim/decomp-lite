undefined8 clamp_value(int *value_ptr, int max_limit)
{
  // Check if the value pointed to by param_1 exceeds the limit param_2
  if (*value_ptr > max_limit) {
    // Cap the value of *param_1 to the limit param_2
    *value_ptr = max_limit;
    // Return 1 to indicate the value was clamped
    return 1;
  }
  // Return 0 to indicate no change was made
  return 0;
}
