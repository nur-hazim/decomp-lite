undefined8 update_search_position(int direction, long *current_pos, long max_pos, int *error_flag)
{
  // Reset error or status flag if set
  if (*error_flag != 0) {
    *error_flag = 0;
  }

  // State 2: Linear or Binary Search initialization/transition
  if (search_state == 2) {
    long temp_sum = *current_pos;
    if (direction < 0) {
      // Handle negative direction: increment and clamp to param_3
      long next_pos = temp_sum + 1;
      if (max_pos < next_pos) {
        next_pos = max_pos;
      }
      lower_bound = temp_sum;
      *current_pos = next_pos + temp_sum;
      return 0;
    }
    // Transition to State 3 if movement is non-zero and gap is not exactly 1
    if (direction != 0 && temp_sum - lower_bound != 1) {
      search_state = 3;
      upper_bound = temp_sum;
      *current_pos = (lower_bound + temp_sum) / 2;
      return 0;
    }
    upper_bound = temp_sum;
    return 1;
  }

  // State 3: Binary search refinement
  if (search_state == 3) {
    // Exit condition: no movement or range has collapsed to 1
    if (direction == 0 || (direction > 0 && upper_bound - lower_bound == 1)) {
      return 1;
    }
    // Update upper or lower bounds based on direction
    if (direction > 0) {
      upper_bound = *current_pos;
    } else {
      lower_bound = *current_pos;
    }
    // Calculate new midpoint and ensure it is at least lower bound + 1
    long temp_sum = upper_bound + lower_bound;
    long next_pos = temp_sum / 2;
    if (next_pos < lower_bound + 1) {
      next_pos = lower_bound + 1;
    }
    *current_pos = next_pos;
    return 0;
  }

  // State 1: Initial transition to State 2
  if (search_state == 1) {
    search_state = 2;
    if (direction < 0) {
      lower_bound = 0;
      *current_pos = 1;
      return 0;
    }
    return 1;
  }

  // Handle unexpected states
  if (search_state != 0) {
    return 0;
  }

  // State 0: Initialize state machine to State 1
  search_state = 1;
  *current_pos = 0;
  return 0;
}
