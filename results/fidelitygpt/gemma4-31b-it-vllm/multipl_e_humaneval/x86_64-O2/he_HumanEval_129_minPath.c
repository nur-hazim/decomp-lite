void process_data(long **data_matrix, int size, unsigned long output_size)
{
  long min_val;
  void *buffer;
  int i;
  int j;
  unsigned long k;
  int row_idx;
  int col_idx;
  long stack_canary;
  
  // I6: Fixed non-type symbol/macro for stack canary
  stack_canary = __stack_chk_guard; 

  row_idx = -1;
  col_idx = -1;

  if (size > 0) {
    for (i = 0; i < size; i++) {
      for (j = 0; j < size; j++) {
        // I1: Fixed non-inertial dereferencing for matrix access
        if (data_matrix[i][j] == 1) {
          row_idx = i;
          col_idx = j;
          goto FOUND;
        }
      }
    }
  }

  // I2: Fixed representation of -1
  col_idx = -1;
  row_idx = -1;

FOUND:
  min_val = -1;
  // I6: Fixed non-type symbols to a structured array/constant
  int offsets[] = {0, 1, -1, 0, 0, 0, 1, -1}; // Simplified representation of _DAT_00102000 etc.

  for (int offset_idx = 0; offset_idx < 4; offset_idx++) {
    int next_row = row_idx + offsets[offset_idx * 2];
    int next_col = col_idx + offsets[offset_idx * 2 + 1];

    // I1: Fixed non-inertial dereferencing and simplified control flow (I3)
    if (next_row >= 0 && next_row < size && next_col >= 0 && next_col < size) {
      long val = data_matrix[next_row][next_col];
      if (min_val == -1 || val < min_val) {
        min_val = val;
      }
    }
  }

  buffer = malloc(output_size * sizeof(long));
  if (buffer != NULL && output_size > 0) {
    for (k = 0; k < output_size; k++) {
      // I1: Fixed pointer arithmetic to array indexing
      ((long *)buffer)[k] = (k & 1) ? min_val : 1;
    }
  }

  // I6: Fixed stack canary check
  if (stack_canary != __stack_chk_guard) {
    __stack_chk_fail();
  }
} //fixed
