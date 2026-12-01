undefined8
validate_dimensions(uint offset_x1, int max_width1, int max_height1, uint stride_x1, uint start_x1, uint start_y1, int width1,
              int height1, uint offset_x2, int max_width2, int max_height2, uint stride_x2, uint start_x2,
              uint start_y2, int width2, int height2, undefined4 *width_ratio, undefined4 *height_ratio)
{
  /* Validate alignment (multiples of 4) and ensure all dimensions are positive */
  if (((stride_x1 | stride_x2 | offset_x1 | offset_x2) & 3) == 0 &&
      max_width1 > 0 && max_height1 > 0 && max_width2 > 0 && max_height2 > 0 &&
      width1 > 0 && height1 > 0 && width2 > 0 && height2 > 0 &&
      /* Check if combined offsets/sizes fit within the specified boundaries */
      (int)(start_x1 + width1) <= max_width1 &&
      (int)(start_y1 + height1) <= max_height1 &&
      (int)(start_x2 + width2) <= max_width2 &&
      (int)(start_y2 + height2) <= max_height2) 
  {
    /* Determine ratio/relationship between param_7 and param_15 */
    if (width1 == width2) {
      *width_ratio = 1; // Equal
    } else if (width2 * 2 == width1) {
      *width_ratio = 2; // param_7 is double param_15
    } else if (width1 * 2 == width2) {
      *width_ratio = 0; // param_15 is double param_7
    } else {
      return 0; // Invalid ratio
    }

    /* Determine ratio/relationship between param_8 and param_16 */
    if (height1 == height2) {
      *height_ratio = 1; // Equal
    } else if (height2 * 2 == height1) {
      *height_ratio = 2; // param_8 is double param_16
    } else {
      *height_ratio = 0; // Other/Default
    }
    return 1; // Success
  }
  return 0; // Validation failed
}
