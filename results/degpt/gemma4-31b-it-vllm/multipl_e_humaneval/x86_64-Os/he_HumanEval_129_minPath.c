void find_min_neighbor_and_fill_array(long grid, int grid_size, long result_size)
{
  long min_val = 0;
  int row_idx;
  int col_idx;
  int neighbor_row;
  long current_val;
  void *result_buffer;
  // Relative coordinates for neighbor checking (x-offsets and y-offsets)
  int offsets[8] = {-1, 1, 0, 0, 0, 0, -1, 1};
  int target_col;

  do {
    row_idx = (int)min_val;
    // Check if search index has exceeded the boundary
    if (grid_size <= row_idx) {
      target_col = -1;
      row_idx = -1;
      min_val = -1;
      // Iterate through offsets to find the minimum value among neighbors
      for (int i = 0; i < 8; i++) {
        neighbor_row = row_idx + offsets[i];
        col_idx = offsets[i + 4] + target_col;
        // Boundary check for 2D array access
        if (neighbor_row > -1 && neighbor_row < grid_size && col_idx > -1 && col_idx < grid_size) {
          // Dereference 2D pointer array: param_1 -> row -> column
          current_val = *(long *)(*(long *)(grid + (long)neighbor_row * 0x10) + (long)col_idx * 8);
          if (min_val == -1 || current_val < min_val) {
            min_val = current_val;
          }
        }
      }
      // Allocate memory for the result array
      result_buffer = malloc(result_size * 8);
      if (result_buffer != NULL) {
        // Fill array with alternating values: 1 and the found minimum (lVar8)
        for (long fill_idx = 0; fill_idx < result_size; fill_idx++) {
          *(long *)((long)result_buffer + fill_idx * 8) = (fill_idx & 1) ? min_val : 1;
        }
      }
      return;
    }
    // Search for the first occurrence of value 1 in the current row
    for (int col_search_idx = 0; col_search_idx < grid_size; col_search_idx++) {
      if (*(long *)(*(long *)(grid + min_val * 0x10) + (long)col_search_idx * 8) == 1) {
        target_col = col_search_idx;
        goto LAB_0010118d; // Found target, jump to neighbor analysis
      }
    }
    min_val++; // Move to next row
  } while (true);

LAB_0010118d:
  // Analyze neighbors of the found target coordinate (lVar8, iVar9)
  row_idx = -1;
  min_val = -1;
  for (int i = 0; i < 8; i++) {
    neighbor_row = row_idx + offsets[i];
    col_idx = offsets[i + 4] + target_col;
    // Boundary check for 2D array access
    if (neighbor_row > -1 && neighbor_row < grid_size && col_idx > -1 && col_idx < grid_size) {
      current_val = *(long *)(*(long *)(grid + (long)neighbor_row * 0x10) + (long)col_idx * 8);
      if (min_val == -1 || current_val < min_val) {
        min_val = current_val;
      }
    }
  }
  // Allocate memory for the result array
  result_buffer = malloc(result_size * 8);
  if (result_buffer != NULL) {
    // Fill array with alternating values: 1 and the found minimum (lVar8)
    for (long fill_idx = 0; fill_idx < result_size; fill_idx++) {
      *(long *)((long)result_buffer + fill_idx * 8) = (fill_idx & 1) ? min_val : 1;
    }
  }
}
