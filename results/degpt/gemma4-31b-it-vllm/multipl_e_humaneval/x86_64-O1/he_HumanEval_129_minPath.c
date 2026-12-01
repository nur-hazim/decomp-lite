void find_min_neighbor_and_fill(long *grid, int grid_size, ulong output_size)
{
  int found_row = -1; // Row index of the first found '1'
  int found_col = -1; // Column index of the first found '1'
  long min_neighbor_val = -1; // Minimum value found in neighborhood
  int row_offsets[4] = {-1, 1, 0, 0}; // Row offsets for North, South, West, East
  int col_offsets[4] = {0, 0, 0xffffffff, 1}; // Column offsets for North, South, West, East

  // Search for the first occurrence of value 1 in the 2D structure
  if (grid_size >= 1) {
    for (int i = 0; i < grid_size; ++i) {
      long *row_ptr = (long *)grid[i * 2];
      for (ulong j = 0; j < (ulong)grid_size; ++j) {
        if (row_ptr[j] == 1) {
          found_row = i;
          found_col = (int)j;
          goto LAB_001011bb; // Exit search once first '1' is found
        }
      }
    }
    found_row = -1;
  }

LAB_001011bb:
  // Check 4-connectivity neighbors and find the minimum value among them
  for (int i = 0; i < 4; ++i) {
    int neighbor_row = found_row + row_offsets[i];
    int neighbor_col = found_col + col_offsets[i];
    // Boundary check to ensure neighbor is within grid limits
    if (neighbor_row >= 0 && neighbor_row < grid_size && neighbor_col >= 0 && neighbor_col < grid_size) {
      long neighbor_val = *(long *)(grid[neighbor_row * 2] + (long)neighbor_col * 8);
      if (min_neighbor_val == -1 || neighbor_val < min_neighbor_val) {
        min_neighbor_val = neighbor_val;
      }
    }
  }

  // Allocate memory and populate a new array based on the found minimum value
  if (output_size > 0) {
    long *result_array = malloc(output_size * 8);
    if (result_array != NULL) {
      for (ulong i = 0; i < output_size; ++i) {
        // Fill array with alternating values: 1 and the minimum neighbor value
        result_array[i] = (i & 1) == 0 ? 1 : min_neighbor_val;
      }
    }
  }
}
