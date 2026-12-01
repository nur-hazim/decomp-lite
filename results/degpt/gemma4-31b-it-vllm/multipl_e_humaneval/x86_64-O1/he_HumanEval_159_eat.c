void calculate_bounds(long offset, long current_val, long max_val)
{
  // Ensure param_2 does not exceed param_3
  if (max_val < current_val) {
    current_val = max_val;
  }

  // Allocate memory for two long integers (16 bytes)
  long *result_pair = malloc(0x10);

  if (result_pair) {
    // Store the sum of param_1 and the adjusted param_2 in the first element
    *result_pair = current_val + offset;
    // Store the difference between param_3 and the adjusted param_2 in the second element
    result_pair[1] = max_val - current_val;
  }
}
