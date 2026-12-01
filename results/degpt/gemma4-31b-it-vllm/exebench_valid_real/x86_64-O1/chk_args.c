undefined4
validate_scaling_ratios(uint align_check_1, int max_width_1, int max_height_1, uint align_check_2, uint offset_x_1, uint offset_y_1, int width_1,
              int height_1, uint align_check_3, int max_width_2, int max_height_2, uint align_check_4, uint offset_x_2,
              uint offset_y_2, int width_2, int height_2, undefined4 *out_scale_x, undefined4 *out_scale_y)
{
  /* Validate alignment (multiples of 4) and ensure all dimensions are positive */
  if (((align_check_2 | align_check_4 | align_check_1 | align_check_3) & 3) == 0 &&
      max_width_1 > 0 && max_height_1 > 0 && max_width_2 > 0 && max_height_2 > 0 &&
      width_1 > 0 && height_1 > 0 && width_2 > 0 && height_2 > 0 &&
      /* Verify that combined offsets/sizes do not exceed the maximum boundaries */
      (int)(offset_x_1 + width_1) <= max_width_1 &&
      (int)(offset_y_1 + height_1) <= max_height_1 &&
      (int)(offset_x_2 + width_2) <= max_width_2 &&
      (int)(offset_y_2 + height_2) <= max_height_2) 
  {
    /* Determine scaling ratio for the first dimension (X-axis) */
    if (width_1 == width_2) {
      *out_scale_x = 1; // 1:1 ratio
    } else if (width_2 * 2 == width_1) {
      *out_scale_x = 2; // 2:1 ratio
    } else if (width_1 * 2 == width_2) {
      *out_scale_x = 0; // 1:2 ratio
    } else {
      return 0; // Invalid ratio
    }

    /* Determine scaling ratio for the second dimension (Y-axis) */
    if (height_1 == height_2) {
      *out_scale_y = 1; // 1:1 ratio
      return 1;
    }
    if (height_2 * 2 == height_1) {
      *out_scale_y = 2; // 2:1 ratio
      return 1;
    }
    if (width_1 * 2 == width_2) { // Note: Potential bug in original code using param_7/15 instead of 8/16
      *out_scale_y = 0; // 1:2 ratio
      return 1;
    }
  }
  return 0; // Validation failed
}
