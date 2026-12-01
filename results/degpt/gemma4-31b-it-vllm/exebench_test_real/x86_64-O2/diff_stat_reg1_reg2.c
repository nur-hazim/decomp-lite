float calculate_mean_squared_error(float slope_row, float intercept_row, float slope_col, float intercept_col, float weight_factor,
                  long mask_buffer, long data_buffer, int rows, int cols)
{
  float sum_squared_diff = 0.0;  // Accumulator for squared differences/errors
  float hit_count = 0.0; // Counter for valid samples/hits

  // Ensure the primary dimension (param_8) exceeds the minimum threshold of 100
  if (rows > 100) {
    int row_idx = 0x32; // Start index offset (50)
    long base_offset = (long)(rows * 0x32) * 4 + 200; // Initial memory offset calculation
    
    do {
      // Calculate a boundary or reference index based on linear parameters and a global offset
      int col_ref = (int)((double)((float)row_idx * slope_col + intercept_col) + DAT_00102008);
      
      // Ensure the secondary dimension (param_9) exceeds the minimum threshold of 100
      if (cols > 100) {
        int col_idx = col_ref + 0x32; // Current column/secondary index
        int row_calc = (int)((double)((float)row_idx * slope_row + intercept_row) + DAT_00102008) + row_idx; // Current row/primary index
        int col_limit = col_ref + cols - 0x32; // Upper bound for the inner loop
        long linear_idx = (long)col_idx * rows + row_calc; // Linearized index for data access
        long current_offset = base_offset; // Working memory offset
        
        do {
          long sample_idx = linear_idx;
          // Search for a specific pattern: check if value at param_6 is 1 AND value at iVar2 is 2
          // while validating that indices remain within the bounds of param_8 and param_9
          while ((*(int *)(mask_buffer + current_offset) != 1 || row_calc < 0 || rows <= row_calc ||
                 col_idx < 0 || cols <= col_idx || *(int *)(mask_buffer + sample_idx * 4) != 2)) {
            col_idx++;
            linear_idx += rows;
            current_offset += (long)rows * 4;
            if (col_idx == col_limit) break;
          }
          
          if (col_idx == col_limit) break;
          
          col_idx++;
          hit_count += DAT_00102004; // Increment hit counter by a constant weight
          linear_idx += rows;
          
          // Calculate weighted difference between two values in param_7 and square it
          float diff = *(float *)(data_buffer + sample_idx * 4) * weight_factor - *(float *)(data_buffer + current_offset);
          current_offset += (long)rows * 4;
          sum_squared_diff += diff * diff; // Sum of squares
        } while (col_idx != col_limit);
      }
      row_idx++;
      base_offset += 4;
    } while (row_idx != rows - 0x32); // Iterate until the primary dimension limit is reached

    // Return the mean squared value if any valid samples were found
    if (hit_count > 0.0) {
      return sum_squared_diff / hit_count;
    }
  }
  // Return default value (DAT_00102000) if conditions weren't met or no samples found
  return DAT_00102000;
}
