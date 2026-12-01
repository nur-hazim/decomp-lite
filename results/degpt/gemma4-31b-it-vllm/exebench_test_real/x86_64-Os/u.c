void calculate_step_count(double reference_value, double target_value, double step_size, int *step_count)
{
  double current_alignment = 0.0;

  // Case 1: Target value (param_2) is less than the reference value (param_1)
  if (target_value < reference_value) {
    if (reference_value <= 0.0) {
      // Align dVar1 to the first multiple of param_3 <= param_1
      while (reference_value <= current_alignment) {
        current_alignment -= step_size;
      }
    } else {
      // Align dVar1 to the largest multiple of param_3 <= param_1
      while (current_alignment <= reference_value - step_size) {
        current_alignment += step_size;
      }
      // If exactly aligned, count steps down to param_2
      if (current_alignment == reference_value) {
        while (target_value < current_alignment) {
          *step_count += 1;
          current_alignment -= step_size;
        }
        return;
      }
    }
    // Count steps from aligned dVar1 down to param_2
    while (target_value < current_alignment) {
      *step_count += 1;
      current_alignment -= step_size;
    }
    return;
  }

  // Case 2: Target value (param_2) is greater than the reference value (param_1)
  if (target_value > reference_value) {
    if (reference_value < 0.0) {
      // Align dVar1 to the first multiple of param_3 >= param_1
      while (reference_value + step_size <= current_alignment) {
        current_alignment -= step_size;
      }
      // If exactly aligned, count steps up to param_2
      if (current_alignment == reference_value) {
        while (current_alignment < target_value) {
          *step_count += 1;
          current_alignment += step_size;
        }
        return;
      }
    } else {
      // Align dVar1 to the smallest multiple of param_3 > param_1
      do {
        current_alignment += step_size;
      } while (current_alignment <= reference_value);
    }
    // Count steps from aligned dVar1 up to param_2
    while (current_alignment < target_value) {
      *step_count += 1;
      current_alignment += step_size;
    }
  }
}
