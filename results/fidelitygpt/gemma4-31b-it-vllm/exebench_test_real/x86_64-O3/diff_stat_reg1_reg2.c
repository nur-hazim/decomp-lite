float calculate_weighted_variance(float slope_x, float intercept_x, float slope_y, float intercept_y, float weight_factor,
                                 int *grid_mask, float *grid_values, int width, int height)
{
  int i;
  int j;
  int x_idx;
  int y_idx;
  float sum_weighted_diff_sq = 0.0f;
  float total_weight = 0.0f;

  if (width < 101) {
    return 0.0f; //fixed
  }

  for (i = 50; i < width; ++i) {
    x_idx = (int)((float)i * slope_x + intercept_x + 0.5f) + i; //fixed
    if (height > 100 && x_idx > -1 && x_idx < width) {
      y_idx = (int)((float)i * slope_y + intercept_y + 0.5f); //fixed
      int start_y = y_idx + 50;
      int end_y = y_idx + height - 50;
      int current_x = width * start_y + x_idx;

      for (j = start_y; j != end_y; ++j) {
        while (j > -1 && j < height && grid_mask[((long)i * width + (long)j) * 4] == 1 && 
               grid_mask[current_x] == 2) { //fixed
          j++;
          current_x += width;
          total_weight += 1.0f; //fixed
          float diff = grid_values[current_x] * weight_factor - grid_values[((long)i * width + (long)j) * 4]; //fixed
          sum_weighted_diff_sq += diff * diff;
          if (j == end_y) break; //fixed
        }
        j++;
        current_x += width;
      }
    }
  }

  if (total_weight > 0.0f) {
    return sum_weighted_diff_sq / total_weight; //fixed
  }
  return 0.0f; //fixed
} //fixed
