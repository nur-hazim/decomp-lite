int clamp_and_store(int min_value, int current_value, undefined4 result_value, undefined4 *out_ptr)
{
  // Ensure param_2 is at least as large as param_1
  if (current_value < min_value) {
    // Reset param_3 if the lower bound is not met
    result_value = 0;
    // Clamp param_2 to the minimum value of param_1
    current_value = min_value;
  }
  
  // Store the resulting param_3 value into the provided pointer
  *out_ptr = result_value;
  
  // Return the adjusted param_2 value
  return current_value;
}
