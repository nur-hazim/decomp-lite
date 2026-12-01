undefined8 refine_search_range(int direction, long *current_guess, long max_limit, int *reset_flag)
{
  // Reset state if the flag in param_4 is set
  if (*reset_flag != 0) {
    *reset_flag = 0;
    search_state = 0;
  }

  // State 3: Binary search refinement phase
  if (search_state == 3) {
    // Check if range is not yet converged or if param_1 indicates a boundary shift
    if (direction < 0 || (direction != 0 && upper_bound - lower_bound != 1)) {
      // Update lower or upper bound based on param_1
      if (direction < 0) lower_bound = *current_guess;
      else upper_bound = *current_guess;
      
      // Calculate midpoint and ensure progress by incrementing if too close to lower bound
      long mid = (upper_bound + lower_bound) / 2;
      *current_guess = (mid <= lower_bound + 1) ? lower_bound + 1 : mid;
      return 0;
    }
    return 1; // Range converged
  }

  // State 2: Initial range establishment phase
  if (search_state == 2) {
    if (direction < 0) {
      // Update lower bound and jump forward
      lower_bound = *current_guess;
      long next = *current_guess + 1;
      if (max_limit <= next) next = max_limit;
      *current_guess = *current_guess + next;
      return 0;
    }
    // Update upper bound
    upper_bound = *current_guess;
    // Transition to binary search if range is wide enough
    if (direction != 0 && upper_bound - lower_bound != 1) {
      search_state = 3;
      *current_guess = (upper_bound + lower_bound) / 2;
      return 0;
    }
    return 1;
  }

  // State 0: Initialization phase
  if (search_state == 0) {
    search_state = 1;
    *current_guess = 0;
    return 0;
  }

  // State 1: Initial boundary check phase
  if (search_state == 1) {
    search_state = 2;
    if (direction < 0) {
      lower_bound = 0;
      *current_guess = 1;
      return 0;
    }
    return 1;
  }

  return 0;
}
