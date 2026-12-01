undefined8 clamp_value(int *value_ptr, int max_limit)
{
  // Check if the value pointed to by param_1 exceeds the limit param_2
  if (*value_ptr > max_limit) {
    // Cap the value of *param_1 to the maximum allowed value (param_2)
    *value_ptr = max_limit;
    // Return 1 to indicate that the value was clamped/modified
    return 1;
  }
  // Return 0 to indicate no modification was necessary
  return 0;
}
