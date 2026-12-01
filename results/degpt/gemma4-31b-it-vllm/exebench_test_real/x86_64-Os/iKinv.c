void calculate_indices(int remaining_value, int initial_limit, int *out_boundary_index, int *out_primary_index, int *out_secondary_index)
{
  int current_limit = initial_limit;
  int square_root;

  // Subtract squares of increasing integers from param_1 until it is smaller than the next square
  while (true) {
    current_limit--;
    square_root = initial_limit - current_limit;
    if (remaining_value < square_root * square_root) break;
    remaining_value -= square_root * square_root;
  }

  square_root--;
  *out_boundary_index = current_limit; // Store the remaining boundary index

  // Case 1: Remaining value is less than the square of the adjusted index
  if (remaining_value < square_root * square_root) {
    *out_primary_index = current_limit + remaining_value / square_root;
    *out_secondary_index = *out_boundary_index + 1 + remaining_value % ((initial_limit - *out_boundary_index) - 1);
    return;
  }

  // Case 2: Subtract the square and handle the remaining remainder
  remaining_value -= square_root * square_root;
  if (remaining_value < square_root) {
    *out_secondary_index = current_limit;
    *out_primary_index = current_limit + remaining_value;
  } else {
    // Check if the remainder exceeds the current index threshold
    if (square_root <= remaining_value - square_root) {
      *out_secondary_index = current_limit;
      *out_primary_index = current_limit;
      return;
    }
    *out_secondary_index = current_limit + (remaining_value - square_root);
    *out_primary_index = *out_boundary_index;
  }
}
