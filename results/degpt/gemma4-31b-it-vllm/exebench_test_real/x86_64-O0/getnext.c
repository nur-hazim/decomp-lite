void update_counters(int *base_value, int *current_count, int *result_base, int *result_count)
{
  // Check if the second parameter value has reached the limit of 8
  if (*current_count == 8) {
    // Reset the second output value to 0
    *result_count = 0;
    // Increment the first output value based on the first input
    *result_base = *base_value + 1;
  } else {
    // Maintain the first output value as the first input
    *result_base = *base_value;
    // Increment the second output value based on the second input
    *result_count = *current_count + 1;
  }
}
