float calculate_weighted_variance(float slope_x, float intercept_x, float slope_y, float intercept_y, float weight_factor,
                                 int *mask_array, float *value_array, int width, int height)
{
  float result_variance;
  float sum_sq_diff;
  float count;
  int x_idx;
  int y_idx;
  int current_x;
  int current_y;
  long offset;

  result_variance = DEFAULT_VARIANCE; //fixed I2
  if (width > 100) {
    offset = (long)(width - 50) * 4 + 200;
    count = 0.0f;
    sum_sq_diff = 0.0f;
    x_idx = 50;
    do {
      current_x = (int)((float)x_idx * slope_x + intercept_x + OFFSET_VAL); //fixed I2
      current_y = (int)((float)x_idx * slope_y + intercept_y + OFFSET_VAL); //fixed I2
      if (height > 100) {
        y_idx = current_y + 50;
        int pixel_idx = current_x + x_idx + y_idx * width;
        current_x = current_x + x_idx;
        long current_offset = offset;
        do {
          if ((mask_array[current_offset / 4] == 1 && current_x >= 0 && current_x < width) &&
              (y_idx >= 0 && y_idx < height && mask_array[pixel_idx] == 2)) { //fixed I1
            float diff = weight_factor * value_array[pixel_idx] - value_array[current_offset / 4]; //fixed I1
            sum_sq_diff += diff * diff;
            count += INCREMENT_VAL; //fixed I2
          }
          pixel_idx += width;
          y_idx++;
          current_offset += (long)width * 4;
        } while (y_idx != current_y + height - 50);
      }
      x_idx++;
      offset += 4;
    } while (x_idx != width - 50);
    if (count > 0.0f) {
      result_variance = sum_sq_diff / count;
    }
  }
  return result_variance;
} //fixed
