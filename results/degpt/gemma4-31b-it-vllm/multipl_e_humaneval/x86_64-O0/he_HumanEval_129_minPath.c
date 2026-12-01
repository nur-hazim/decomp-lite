void * find_min_neighbor_and_fill_array(long grid, int grid_size, long array_length)
{
  int row = -1;
  int col = -1;
  long min_val = -1;
  // Relative coordinates for 4-connectivity (Up, Down, Left, Right)
  int offsets[8] = {-1, 1, 0, 0, 0, 0, -1, 1};

  // Search for the first occurrence of value 1 in the 2D grid
  for (int i = 0; i < grid_size; i++) {
    for (int j = 0; j < grid_size; j++) {
      if (*(long *)(*(long *)(grid + (long)i * 0x10) + (long)j * 8) == 1) {
        row = i;
        col = j;
        break;
      }
    }
    if (row != -1) break;
  }

  // Check 4-adjacent neighbors of the found cell to find the minimum value
  for (int i = 0; i < 4; i++) {
    int r = row + offsets[i];
    int c = col + offsets[i + 4];
    // Boundary check
    if (r >= 0 && r < grid_size && c >= 0 && c < grid_size) {
      long val = *(long *)(*(long *)(grid + (long)r * 0x10) + (long)c * 8);
      if (min_val == -1 || val < min_val) {
        min_val = val;
      }
    }
  }

  // Allocate memory for an array of long integers based on param_3
  void *result_array = malloc(array_length << 3);
  if (result_array != NULL) {
    // Populate the array with alternating values: 1 and the discovered min_val
    for (long i = 0; i < array_length; i++) {
      if ((i & 1) == 0) {
        *(long *)((long)result_array + i * 8) = 1;
      } else {
        *(long *)((long)result_array + i * 8) = min_val;
      }
    }
  }

  return result_array;
}
