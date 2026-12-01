float calculate_mse(float slope_x, float intercept_x, float slope_y, float intercept_y, float scale_factor,
                  long flag_buffer, long data_buffer, int buffer_width, int buffer_height)
{
  float sum_squared_error = 0.0;  // Accumulator for squared differences (sum of squares)
  float weight_count = 0.0; // Counter/Weight accumulator
  int row_idx = 0x32;    // Loop iterator starting at 50
  long base_offset = (long)(buffer_width * 0x32) * 4 + 200; // Initial memory offset calculation

  // Boundary check: ensure param_8 meets minimum threshold (101)
  if (buffer_width < 0x65) {
    return DAT_00102000;
  }

  do {
    // Calculate a dynamic index based on linear parameters and a constant offset
    int col_idx = (int)((double)((float)row_idx * slope_x + intercept_x) + DAT_00102008) + row_idx;
    
    // Validate index bounds and ensure param_9 exceeds minimum threshold
    if (buffer_height > 100 && col_idx > -1 && col_idx < buffer_width) {
      // Calculate range for the inner loop based on linear parameters
      int start_y = (int)((double)((float)row_idx * slope_y + intercept_y) + DAT_00102008);
      int curr_y = start_y + 0x32;
      int end_y = start_y + buffer_height - 0x32;
      int linear_idx = buffer_width * curr_y + col_idx;
      long curr_offset = base_offset;

      do {
        // Check conditions in data buffers (param_6) for specific flags (1 and 2)
        while (*(int *)(flag_buffer + curr_offset) == 1 && curr_y > -1 && curr_y < buffer_height && *(int *)(flag_buffer + (long)linear_idx * 4) == 2) {
          weight_count += _DAT_00102004; // Increment weight/count by constant
          
          // Calculate weighted difference between two data points in param_7
          float error_diff = *(float *)(data_buffer + (long)linear_idx * 4) * scale_factor - *(float *)(data_buffer + curr_offset);
          sum_squared_error += error_diff * error_diff; // Accumulate squared error
          
          // Advance indices and memory offsets
          curr_y++;
          linear_idx += buffer_width;
          curr_offset += (long)buffer_width * 4;
          if (end_y == curr_y) goto LAB_00101278;
        }
        curr_y++;
        linear_idx += buffer_width;
        curr_offset += (long)buffer_width * 4;
      } while (end_y != curr_y);
    }
LAB_00101278:
    row_idx++;
    base_offset += 4;
    // Termination condition: loop until iVar4 reaches (param_8 - 50)
    if (row_idx == buffer_width - 0x32) {
      // Return Mean Squared Error (MSE) or default value if no samples were found
      return (weight_count > 0.0) ? (sum_squared_error / weight_count) : DAT_00102000;
    }
  } while (1);
}
