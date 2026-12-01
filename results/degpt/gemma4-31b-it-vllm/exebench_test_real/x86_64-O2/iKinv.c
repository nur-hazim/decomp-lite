void calculate_coordinates(int value, int grid_size, int *out_row, int *out_col, int *out_index)
{
  int current_offset = grid_size - 2; // Initialize offset/index
  int square_val = 1;           // Initialize square value
  int current_step;

  *out_row = grid_size - 1;  // Default value for param_3

  // Handle negative input for param_1
  if (value < 1 && value != 0) {
    current_step = 0;
    goto LAB_00101174;
  }

  if (value >= 1) {
    // Iteratively subtract squares from param_1 to find a range
    do {
      *out_row = current_offset;
      value -= square_val;
      current_step = grid_size - *out_row;
      square_val = current_step * current_step; // Calculate next square
      current_offset--;
    } while (square_val <= value);

    current_step--;
    *out_row = current_offset;

    // Check if remaining param_1 is less than the current square
    if (value < current_step * current_step) {
LAB_00101174:
      // Calculate coordinates based on quotient and remainder
      *out_col = current_offset + 1 + value / current_step;
      *out_index = *out_row + 1 + value % ((grid_size - *out_row) - 1);
      return;
    }

    // Subtract the square and handle remaining linear offset
    value -= current_step * current_step;
    if (value < current_step) {
      *out_index = current_offset;
      *out_col = value + 1 + current_offset;
      return;
    }
    if (value - current_step < current_step) {
      *out_index = (value - current_step) + 1 + current_offset;
      *out_col = *out_row;
      return;
    }
  }

  // Default fallback assignment
  *out_index = current_offset;
  *out_col = current_offset;
}
