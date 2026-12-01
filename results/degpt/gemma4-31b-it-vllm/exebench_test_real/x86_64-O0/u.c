void count_steps_in_range(double start_val, double end_val, double step_size, int *step_count)
{
  double current_pos = 0.0;

  // Case 1: Range increases from param_1 to param_2
  if (start_val < end_val) {
    if (start_val < 0.0) {
      // Align local_10 to the first multiple of param_3 >= param_1 (negative side)
      while (start_val + step_size <= current_pos) {
        current_pos -= step_size;
      }
      if (start_val == current_pos) {
        current_pos += step_size;
      }
    } else {
      // Align local_10 to the first multiple of param_3 > param_1 (positive side)
      while (current_pos <= start_val) {
        current_pos += step_size;
      }
    }
    // Count steps of param_3 until param_2 is reached
    while (current_pos < end_val) {
      (*step_count)++;
      current_pos += step_size;
    }
  } 
  // Case 2: Range decreases from param_1 to param_2
  else if (end_val < start_val) {
    if (start_val <= 0.0) {
      // Align local_10 to the first multiple of param_3 < param_1 (negative side)
      while (start_val <= current_pos) {
        current_pos -= step_size;
      }
    } else {
      // Align local_10 to the first multiple of param_3 < param_1 (positive side)
      while (current_pos <= start_val - step_size) {
        current_pos += step_size;
      }
      if (start_val == current_pos) {
        current_pos -= step_size;
      }
    }
    // Count steps of param_3 downwards until param_2 is reached
    while (end_val < current_pos) {
      (*step_count)++;
      current_pos -= step_size;
    }
  }
}
