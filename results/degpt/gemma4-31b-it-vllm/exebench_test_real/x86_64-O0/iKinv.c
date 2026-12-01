void calculate_distribution(int total_value, int base_value, int *start_index, int *offset_a, int *offset_b)
{
  int remaining_value = total_value;
  *start_index = base_value - 1; // Initialize starting point for param_3

  // Subtract squares of increasing differences from local_c until it's too small
  while ((base_value - *start_index) * (base_value - *start_index) <= remaining_value) {
    remaining_value -= (base_value - *start_index) * (base_value - *start_index);
    (*start_index)--;
  }

  // Calculate the difference for the next potential square
  int current_diff = (base_value - *start_index) - 1;
  
  if (remaining_value < current_diff * current_diff) {
    // Distribute remaining local_c across param_4 and param_5
    *offset_a = *start_index + remaining_value / current_diff + 1;
    *offset_b = *start_index + remaining_value % current_diff + 1;
  } else {
    // Subtract the square of the difference
    remaining_value -= current_diff * current_diff;
    if (remaining_value < current_diff) {
      // Handle small remainder for param_4
      *offset_b = *start_index;
      *offset_a = remaining_value + *start_index + 1;
    } else {
      // Subtract linear difference
      remaining_value -= current_diff;
      if (remaining_value < current_diff) {
        // Handle small remainder for param_5
        *offset_b = remaining_value + *start_index + 1;
        *offset_a = *start_index;
      } else {
        // Default fallback case
        *offset_b = *start_index;
        *offset_a = *start_index;
      }
    }
  }
}
