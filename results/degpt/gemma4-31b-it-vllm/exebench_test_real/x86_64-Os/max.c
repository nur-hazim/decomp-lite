int clamp_max(int min_val, int input_val, undefined4 max_val, undefined4 *out_flag)
{
  // Check if the second parameter is less than the first
  if (input_val < min_val) {
    // Set output pointer to 0 and return the first parameter
    *out_flag = 0;
    return min_val;
  }
  
  // Otherwise, set output pointer to the third parameter and return the second parameter
  *out_flag = max_val;
  return input_val;
}
