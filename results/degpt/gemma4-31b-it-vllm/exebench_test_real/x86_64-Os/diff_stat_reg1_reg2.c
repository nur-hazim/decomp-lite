float calculate_weighted_mse(float scale_x, float offset_x, float scale_y, float offset_y, float weight_factor,
                  long flag_buffer, long data_buffer, int width, int height)
{
  float total_weight = 0.0; // Accumulator for count/weight
  float sum_squared_diff = 0.0; // Accumulator for squared differences
  // Calculate initial offset into the data buffer
  long base_offset = (long)(width * 0x32) * 4 + 200;

  // Iterate through the primary dimension (with margins)
  for (int x = 0x32; x < width - 0x32; x++) {
    // Calculate coordinate mapping for the current index
    int mapped_y = (int)((double)((float)x * scale_y + offset_y) + DAT_00102008);
    int mapped_x = (int)((double)((float)x * scale_x + offset_x) + DAT_00102008) + x;
    // Calculate index for the target data point
    int target_idx = (mapped_y + 0x32) * width + mapped_x;
    long current_offset = base_offset;

    // Iterate through the secondary dimension (with margins)
    for (int y = 0x32; y < height - 0x32; y++) {
      int check_y = y + mapped_y;
      
      // Validate bounds and check specific flags in the data buffer (param_6)
      if (*(int *)(flag_buffer + current_offset) == 1 && mapped_x > -1 && mapped_x < width &&
          check_y > -1 && check_y < height && *(int *)(flag_buffer + (long)target_idx * 4) == 2) {
        
        // Increment weight/count
        total_weight += DAT_00102004;
        
        // Calculate weighted difference between two values in param_7 and accumulate square
        float diff = *(float *)(data_buffer + (long)target_idx * 4) * weight_factor - *(float *)(data_buffer + current_offset);
        sum_squared_diff += diff * diff;
      }
      // Advance indices for the next iteration of the inner loop
      target_idx += width;
      current_offset += (long)width * 4;
    }
    // Advance offset for the next iteration of the outer loop
    base_offset += 4;
  }

  // Return the mean squared error/variance if matches were found
  if (total_weight > 0.0) {
    return sum_squared_diff / total_weight;
  }
  // Return default value if no matches found
  return DAT_00102000;
}
