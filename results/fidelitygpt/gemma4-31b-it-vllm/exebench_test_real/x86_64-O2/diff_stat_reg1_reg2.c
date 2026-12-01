float calculate_weighted_variance(float scale_x, float offset_x, float scale_y, float offset_y, float weight_factor,
                                 long data_ptr, long value_ptr, int width, int height)
{
  float sum_sq_diff = 0.0;
  float count = 0.0;
  int y = 50;
  long current_data_offset;

  if (width > 100) {
    current_data_offset = (long)(width * 50) * 4 + 200;
    do {
      int x_end = (int)((double)((float)y * scale_y + offset_y) + DAT_00102008);
      if (height > 100) {
        int x = x_end + 50;
        int y_start = (int)((double)((float)y * scale_x + offset_x) + DAT_00102008) + y;
        int x_limit = x + height - 50;
        int current_index = x * width + y_start;
        long temp_data_offset = current_data_offset;

        do {
          while (((int *)(data_ptr + temp_data_offset))[0] != 1 || (y_start < 0) || (y_start >= width) ||
                 (x < 0 || x >= height || (int *)(data_ptr + (long)current_index * 4)[0] != 2)) { //fixed I1
            x = x + 1;
            current_index = current_index + width;
            temp_data_offset = temp_data_offset + (long)width * 4;
            if (x == x_limit) break; //fixed I3
          }
          x = x + 1;
          count = count + DAT_00102004;
          current_index = current_index + width;
          float diff = ((float *)(value_ptr + (long)current_index * 4))[0] * weight_factor - ((float *)(value_ptr + temp_data_offset))[0]; //fixed I1
          temp_data_offset = temp_data_offset + (long)width * 4;
          sum_sq_diff = sum_sq_diff + diff * diff;
        } while (x != x_limit);
      }
      y = y + 1;
      current_data_offset = current_data_offset + 4;
    } while (y != width - 50); //fixed I4

    if (count > 0.0) { //fixed I4
      return sum_sq_diff / count; //fixed I4
    }
  }
  return DAT_00102000; //fixed I2
}
