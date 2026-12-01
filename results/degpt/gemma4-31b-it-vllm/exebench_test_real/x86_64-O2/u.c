void count_steps_in_range(double start_val, double end_val, double step_size, int *step_count)
{
  int current_count;
  double current_pos;

  // Case 1: param_2 is less than param_1 (Descending range)
  if (end_val <= start_val) {
    if (start_val <= end_val) {
      return; // Range is zero or invalid
    }
    current_pos = 0.0;
    // Align dVar2 to the nearest multiple of param_3 relative to param_1
    if (start_val <= 0.0) {
      do {
        current_pos = current_pos - step_size;
      } while (start_val <= current_pos);
    }
    else if (0.0 <= start_val - step_size) {
      do {
        current_pos = current_pos + step_size;
      } while (current_pos <= start_val - step_size);
      if (start_val == current_pos) {
        current_pos = current_pos - step_size;
      }
    }
    
    // Check if the aligned starting point is already beyond the target param_2
    if (current_pos <= end_val) {
      return;
    }
    
    // Count steps from dVar2 down to param_2 and update the counter
    current_count = *step_count;
    do {
      current_pos = current_pos - step_size;
      current_count = current_count + 1;
    } while (end_val < current_pos);
    *step_count = current_count;
    return;
  }

  // Case 2: param_2 is greater than param_1 (Ascending range)
  current_pos = 0.0;
  if (start_val < 0.0) {
    if (start_val + step_size <= 0.0) {
      // Align dVar2 for negative param_1
      do {
        current_pos = current_pos - step_size;
      } while (start_val + step_size <= current_pos);
      
      if (start_val == current_pos) {
        current_pos = current_pos + step_size;
        if (end_val <= current_pos) {
          return;
        }
      } else if (end_val <= current_pos) {
        return;
      }
    } else if (end_val <= current_pos) {
      return;
    }
  }
  else {
    // Align dVar2 for positive param_1
    do {
      current_pos = current_pos + step_size;
    } while (current_pos <= start_val);
    if (end_val <= current_pos) {
      return;
    }
  }

  // Count steps from dVar2 up to param_2 and update the counter
  current_count = *step_count;
  do {
    current_count = current_count + 1;
    current_pos = current_pos + step_size;
  } while (current_pos < end_val);
  *step_count = current_count;
}
