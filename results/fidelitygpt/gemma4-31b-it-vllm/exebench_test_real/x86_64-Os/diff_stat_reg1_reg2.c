float calculate_weighted_variance(float scale_x, float offset_x, float scale_y, float offset_y, float weight_factor,
                                 int *mask_array, float *value_array, int width, int height)
{
  int x;
  int y;
  long current_mask_offset;
  int mask_idx;
  int x_coord;
  int y_coord;
  float diff;
  float count = 0.0f;
  float sum_sq_diff = 0.0f;
  
  current_mask_offset = (long)(width * 50) * 4 + 200;
  for (x = 50; x < width - 50; x++) {
    y_coord = (int)((double)((float)x * scale_y + offset_y) + 0.5); //fixed I2
    x_coord = (int)((double)((float)x * scale_x + offset_x) + 0.5) + x; //fixed I2
    mask_idx = (y_coord + 50) * width + x_coord;
    long temp_mask_offset = current_mask_offset;
    for (y = 50; y < height - 50; y++) {
      if (((mask_array[current_mask_offset / 4] == 1) && (x_coord >= 0) && (x_coord < width)) && //fixed I1
         (((y_coord = y + y_coord, y_coord >= 0 && (y_coord < height)) &&
          (mask_array[mask_idx] == 2)))) { //fixed I1
        count = count + 1.0f; //fixed I2
        diff = value_array[mask_idx] * weight_factor - value_array[current_mask_offset / 4]; //fixed I1
        sum_sq_diff = sum_sq_diff + diff * diff;
      }
      mask_idx = mask_idx + width;
      temp_mask_offset = temp_mask_offset + (long)width * 4;
    }
    current_mask_offset = current_mask_offset + 4;
  }
  float result = 0.0f; //fixed I2
  if (count > 0.0f) {
    result = sum_sq_diff / count;
  }
  return result;
}
