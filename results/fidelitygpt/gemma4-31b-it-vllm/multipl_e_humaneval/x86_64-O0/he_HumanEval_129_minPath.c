void *find_min_neighbor_and_fill_array(long matrix_ptr, int size, long count)
{
  int row = -1;
  int col = -1;
  long min_val = -1;
  int offsets[8] = {-1, 1, 0, 0, 0, 0, -1, 1};
  void *result_buffer;

  for (int i = 0; i < size; i++) {
    for (int j = 0; j < size; j++) {
      if (matrix_ptr[i].rows[j] == 1) {
        row = i;
        col = j;
        break;
      }
    }
    if (row != -1) break;
  }

  for (int i = 0; i < 4; i++) {
    int neighbor_row = row + offsets[i];
    int neighbor_col = col + offsets[i + 4];
    if (neighbor_row >= 0 && neighbor_row < size && neighbor_col >= 0 && neighbor_col < size) {
      long val = matrix_ptr[neighbor_row].rows[neighbor_col];
      if (min_val == -1 || val < min_val) {
        min_val = val;
      }
    }
  }

  result_buffer = malloc(count * 8);
  if (result_buffer != NULL) {
    long *data = (long *)result_buffer;
    for (long i = 0; i < count; i++) {
      if ((i & 1) == 0) {
        data[i] = 1;
      } else {
        data[i] = min_val;
      }
    }
  }

  return result_buffer;
} //fixed
