void calculate_step_count(double start_value, double target_value, double step_size, int *step_counter)
{
  double current_aligned_value = 0.0;

  // Case 1: Target value (param_2) is less than start value (param_1)
  if (target_value < start_value) {
    if (start_value <= 0.0) {
      // Align dVar2 to the nearest multiple of param_3 below or equal to param_1
      do {
        current_aligned_value -= step_size;
      } while (start_value <= current_aligned_value);
    } else if (start_value - step_size >= 0.0) {
      // Align dVar2 to the nearest multiple of param_3 below param_1
      do {
        current_aligned_value += step_size;
      } while (current_aligned_value <= start_value - step_size);
      if (start_value == current_aligned_value) {
        current_aligned_value -= step_size;
      }
    }

    // Increment counter and decrement dVar2 until it falls below or equals param_2
    if (current_aligned_value > target_value) {
      do {
        (*step_counter)++;
        current_aligned_value -= step_size;
      } while (target_value < current_aligned_value);
    }
  } 
  // Case 2: Target value (param_2) is greater than start value (param_1)
  else if (target_value > start_value) {
    if (start_value < 0.0) {
      if (start_value + step_size <= 0.0) {
        // Align dVar2 to the nearest multiple of param_3 above or equal to param_1
        do {
          current_aligned_value -= step_size;
        } while (start_value + step_size <= current_aligned_value);
        if (start_value == current_aligned_value) {
          current_aligned_value += step_size;
        }
      }
    } else {
      // Align dVar2 to the nearest multiple of param_3 above param_1
      do {
        current_aligned_value += step_size;
      } while (current_aligned_value <= start_value);
    }

    // Increment counter and increment dVar2 until it reaches or exceeds param_2
    if (current_aligned_value < target_value) {
      do {
        (*step_counter)++;
        current_aligned_value += step_size;
      } while (current_aligned_value < target_value);
    }
  }
}
