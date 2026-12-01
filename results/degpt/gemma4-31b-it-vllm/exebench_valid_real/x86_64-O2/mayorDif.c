void find_max_absolute_difference(float *data_array)
{
  float previous_val;
  float current_val;
  float abs_diff;
  float max_abs_diff = 0.0;
  float *current_ptr;

  // Check if the second element is zero to avoid processing empty or invalid arrays
  if (data_array[1] == 0.0) {
    return;
  }

  // Initialize tracking variables for the sliding window
  previous_val = *data_array;
  current_val = data_array[1];
  current_ptr = data_array + 2;

  do {
    // Calculate the difference between consecutive elements
    abs_diff = previous_val - current_val;
    
    // If difference is negative, apply a bitwise transformation to get absolute value
    if (abs_diff < 0.0) {
      abs_diff = (float)((uint)abs_diff ^ SIGN_BIT_MASK);
    }
    
    // Track the maximum absolute difference found in the sequence
    if (abs_diff > max_abs_diff) {
      max_abs_diff = abs_diff;
    }

    // Advance to the next pair of elements
    previous_val = current_val;
    current_val = *current_ptr;
    current_ptr++;
    
    // Continue until a sentinel value (0.0) is encountered
  } while (current_val != 0.0);
}
