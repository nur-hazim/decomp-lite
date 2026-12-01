int binary_search_step(int comparison_result, long *current_guess, long max_limit, int *state_flag)
{
  int flag_value = *state_flag;

  // Check if the state flag in param_4 is zero
  if (flag_value == 0) {
    // Case: State is 2
    if (search_state == 2) {
      if (comparison_result < 0) {
        // Update lower bound and calculate next guess
        lower_bound = *current_guess;
        long next_guess = lower_bound + 1;
        if (max_limit < next_guess) {
          next_guess = max_limit;
        }
        *current_guess = next_guess + lower_bound;
        return flag_value;
      }
      // Update upper bound
      upper_bound = *current_guess;
      // If not converged, transition to binary search state (3)
      if (comparison_result != 0 && upper_bound - lower_bound != 1) {
        search_state = 3;
        *current_guess = (upper_bound + lower_bound) / 2;
        return flag_value;
      }
      return 1;
    }
    // Case: State is 3 (Binary Search)
    if (search_state == 3) {
      if (comparison_result < 0) {
        // Adjust lower bound and recalculate midpoint
        lower_bound = *current_guess;
        long next_guess = (lower_bound + upper_bound) / 2;
        if (next_guess < lower_bound + 1) {
          next_guess = lower_bound + 1;
        }
        *current_guess = next_guess;
        return flag_value;
      }
      if (comparison_result == 0) {
        return 1; // Target found
      }
      // Adjust upper bound and recalculate midpoint
      if (upper_bound - lower_bound != 1) {
        upper_bound = *current_guess;
        long next_guess = (upper_bound + lower_bound) / 2;
        if (next_guess < lower_bound + 1) {
          next_guess = lower_bound + 1;
        }
        *current_guess = next_guess;
        return flag_value;
      }
      return 1;
    }
    // Case: State is 1 (Initialization)
    if (search_state == 1) {
      search_state = 2;
      if (comparison_result < 0) {
        lower_bound = 0;
        *current_guess = 1;
        return flag_value;
      }
      return 1;
    }
    // Handle undefined states
    if (search_state != 0) {
      return flag_value;
    }
  } else {
    // Reset state flag if it was non-zero
    *state_flag = 0;
  }

  // Default reset to initial state
  search_state = 1;
  *current_guess = 0;
  return 0;
}
