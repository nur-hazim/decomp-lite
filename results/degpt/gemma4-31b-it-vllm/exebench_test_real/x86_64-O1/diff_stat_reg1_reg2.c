float calculate_mean_squared_difference(float slope_x, float intercept_x, float slope_y, float intercept_y, float weight_factor,
                  long flag_buffer, long data_buffer, int width, int height)
{
  float sum_squared_diff = 0.0;   // Accumulator for squared differences
  float sample_count = 0.0;  // Counter for valid samples
  // Calculate initial offset into the data buffer
  long base_offset = (long)(width * 50) * 4 + 200;

  // Ensure the primary dimension is large enough to process
  if (width > 100) {
    // Iterate through the inner range of the first dimension
    for (int x_idx = 50; x_idx < width - 50; x_idx++) {
      // Calculate coordinates based on linear interpolation/transformation
      int coord_x = (int)((double)((float)x_idx * slope_x + intercept_x) + DAT_00102008);
      int coord_y = (int)((double)((float)x_idx * slope_y + intercept_y) + DAT_00102008);

      // Ensure the second dimension is large enough to process
      if (height > 100) {
        int y_idx = coord_y + 50; // Start index for second dimension
        int flat_index = coord_x + x_idx + y_idx * width; // Calculate flat index
        int adj_coord_x = coord_x + x_idx;
        long current_offset = base_offset;

        // Iterate through the inner range of the second dimension
        while (y_idx != coord_y + height - 50) {
          // Validate bounds and check specific flags in the data buffer (param_6)
          if (*(int *)(flag_buffer + current_offset) == 1 && adj_coord_x >= 0 && adj_coord_x < width &&
              y_idx >= 0 && y_idx < height && *(int *)(flag_buffer + (long)flat_index * 4) == 2) {
            
            // Calculate weighted difference between two values in the float buffer (param_7)
            float diff = weight_factor * *(float *)(data_buffer + (long)flat_index * 4) - *(float *)(data_buffer + current_offset);
            sum_squared_diff += diff * diff; // Sum of squares
            sample_count += DAT_00102004;   // Increment sample count
          }
          // Advance indices for the next iteration
          flat_index += width;
          y_idx++;
          current_offset += (long)width * 4;
        }
      }
      base_offset += 4; // Increment base offset
    }
    // Return the mean squared value if samples were found
    if (sample_count > 0.0) {
      return sum_squared_diff / sample_count;
    }
  }
  // Return default value if conditions weren't met or no samples found
  return DAT_00102000;
}
