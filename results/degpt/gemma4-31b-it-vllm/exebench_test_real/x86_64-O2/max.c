int clamp_and_store(int min_value, int current_value, undefined4 status_flag, undefined4 *out_status)
{
  // Ensure param_2 is at least as large as param_1
  if (current_value < min_value) {
    status_flag = 0;           // Reset param_3 if the condition is met
    current_value = min_value;     // Clamp param_2 to the minimum value of param_1
  }
  
  *out_status = status_flag;      // Store the resulting param_3 into the provided pointer
  return current_value;          // Return the adjusted param_2 value
}
