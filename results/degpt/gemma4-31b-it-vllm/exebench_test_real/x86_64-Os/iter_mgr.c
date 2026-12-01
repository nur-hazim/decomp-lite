undefined8 process_state_machine(int input_signal, long *current_value, long upper_limit, int *error_flag)
{
  // Check for error or reset flag in param_4
  if (*error_flag != 0) {
    *error_flag = 0;
    current_state = 1; // Set state to 1
    *current_value = 0;     // Reset output value
    return 0;
  }

  // State Machine Logic
  if (current_state == 2) {
    long temp_val = *current_value;
    if (input_signal < 0) {
      // Handle negative input: increment value with upper bound check
      long incremented_val = temp_val + 1;
      if (upper_limit < incremented_val) {
        incremented_val = upper_limit;
      }
      lower_bound = temp_val;      // Store previous value
      *current_value = incremented_val + temp_val;  // Update output
    } else {
      // Handle non-negative input: check for termination condition
      if (input_signal == 0 || temp_val - lower_bound == 1) {
        upper_bound = temp_val;    // Store final value
        return 1;                // Success/Termination
      }
      // Transition to state 3 and calculate midpoint
      current_state = 3;
      upper_bound = temp_val;
      *current_value = (lower_bound + temp_val) / 2;
    }
  } else if (current_state < 3) {
    // Initial state transitions (0 -> 1 -> 2)
    if (current_state == 0) {
      current_state = 1;
      *current_value = 0;
    } else if (current_state == 1) {
      current_state = 2;
      if (input_signal < 0) {
        *current_value = 1;
        lower_bound = 0;
        return 0;
      }
      return 1;
    } else {
      return 0;
    }
  } else if (current_state == 3) {
    // Binary search-like refinement in state 3
    if (input_signal < 0) {
      lower_bound = *current_value;    // Update lower bound
    } else {
      // Check for convergence or zero input
      if (input_signal == 0 || upper_bound - lower_bound == 1) {
        return 1;                // Success/Termination
      }
      upper_bound = *current_value;    // Update upper bound
    }
    // Calculate new midpoint, ensuring it is at least lower bound + 1
    long sum = upper_bound + lower_bound;
    long mid = sum / 2;
    *current_value = (mid < lower_bound + 1) ? lower_bound + 1 : mid;
  } else {
    return 0; // Invalid state
  }

  return 0;
}
