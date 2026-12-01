undefined8 binary_search_state_machine(int comparison_result, long *current_index, long max_limit, int *error_flag)
{
  // Reset error or status flag if set
  if (*error_flag != 0) {
    *error_flag = 0;
  }

  // State 2: Linear search or initial boundary adjustment
  if (search_state == 2) {
    long temp_sum = *current_index;
    if (comparison_result < 0) {
      // Adjust lower bound and increment current position
      long calculated_index = temp_sum + 1;
      if (max_limit < calculated_index) {
        calculated_index = max_limit;
      }
      lower_bound = temp_sum;
      *current_index = calculated_index + temp_sum;
      return 0;
    }
    // Transition to State 3 (Binary Search) if gap is larger than 1
    if (comparison_result != 0 && temp_sum - lower_bound != 1) {
      search_state = 3;
      upper_bound = temp_sum;
      *current_index = (lower_bound + temp_sum) / 2;
      return 0;
    }
    upper_bound = temp_sum;
    return 1;
  }

  // State 3: Binary search logic
  if (search_state == 3) {
    // Termination condition: target found or range exhausted
    if (comparison_result == 0 || upper_bound - lower_bound == 1) {
      return 1;
    }
    // Update boundaries based on comparison result
    if (comparison_result >= 0) {
      upper_bound = *current_index; // Update upper bound
    } else {
      lower_bound = *current_index; // Update lower bound
    }
    // Calculate new midpoint
    long temp_sum = upper_bound + lower_bound;
    long calculated_index = temp_sum / 2;
    if (calculated_index < lower_bound + 1) {
      calculated_index = lower_bound + 1;
    }
    *current_index = calculated_index;
    return 0;
  }

  // State 1: Initialization to State 2
  if (search_state == 1) {
    search_state = 2;
    if (comparison_result < 0) {
      lower_bound = 0;
      *current_index = 1;
      return 0;
    }
    return 1;
  }

  // Handle unexpected states
  if (search_state != 0) {
    return 0;
  }

  // State 0: Initial entry point, transition to State 1
  search_state = 1;
  *current_index = 0;
  return 0;
}
