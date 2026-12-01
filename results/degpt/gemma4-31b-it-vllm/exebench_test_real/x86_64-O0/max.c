int clamp_max(int min_val, int input_val, undefined4 max_val, undefined4 *result_ptr)
{
  // Check if the second parameter is less than the first
  if (input_val < min_val) {
    // Set output pointer to 0 and return the first parameter
    *result_ptr = 0;
    return min_val;
  }
  
  // Otherwise, set output pointer to the third parameter and return the second parameter
  *result_ptr = max_val;
  return input_val;
}
