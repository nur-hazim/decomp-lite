void calculate_coordinates(int index, int dimension, int *out_row, int *out_col, int *out_depth)
{
  int offset_idx = dimension - 2;
  int square_val = 1;
  int current_dim;
  int row_accumulator = dimension - 1;

  *out_row = row_accumulator; // Initialize output param_3

  if (index < 1 && index != 0) {
    // Handle negative input case
    current_dim = 0;
    goto LAB_00101174;
  } else if (index >= 1) {
    // Iteratively calculate square-based offsets
    do {
      row_accumulator = offset_idx;
      index = index - square_val;
      current_dim = dimension - row_accumulator;
      square_val = current_dim * current_dim;
      offset_idx = row_accumulator - 1;
    } while (square_val <= index);

    current_dim = current_dim - 1;
    *out_row = row_accumulator; // Update output param_3 based on loop result

    if (index < current_dim * current_dim) {
LAB_00101174:
      // Calculate final coordinates for param_4 and param_5
      *out_col = row_accumulator + 1 + index / current_dim;
      *out_depth = *out_row + 1 + index % ((dimension - *out_row) - 1);
      return;
    }

    // Subtract square of iVar3 from remaining param_1
    index = index - current_dim * current_dim;
    
    // Case: remaining value is less than iVar3
    if (index < current_dim) {
      *out_depth = row_accumulator;
      *out_col = index + 1 + row_accumulator;
      return;
    }
    
    // Case: remaining value minus iVar3 is less than iVar3
    if (index - current_dim < current_dim) {
      *out_depth = (index - current_dim) + 1 + row_accumulator;
      *out_col = *out_row;
      return;
    }
  }

  // Default fallback assignment
  *out_depth = row_accumulator;
  *out_col = row_accumulator;
}
