void calculate_spherical_coords(float val_x, float val_y, float val_z, float *out_angle, float *out_ratio, float *out_max)
{
  float max_val;
  float min_val;

  /* Determine the maximum (fVar1) and minimum (fVar2) among param_1, param_2, and param_3 */
  if (val_y < val_z) {
    max_val = val_z;
    min_val = (val_y <= val_x) ? val_y : val_x;
  } else {
    if (val_z <= val_x) {
      max_val = (val_z < val_y) ? val_y : val_z;
      min_val = val_z;
    } else {
      max_val = val_y;
      min_val = val_x;
    }
  }

  /* Case 1: param_1 is the absolute maximum */
  if (val_x > max_val) {
    *out_max = val_x;
    if (val_x != 0.0) {
      float diff = val_x - min_val;
      *out_ratio = diff / val_x; // Calculate normalized range/ratio
      min_val = (val_y - val_z) / diff;
      min_val *= SCALE_FACTOR; // Scale result by constant
      if (min_val < 0.0) min_val += TWO_PI; // Wrap negative value
      *out_angle = min_val;
      return;
    }
  } 
  /* Case 2: param_1 is not the absolute maximum */
  else {
    *out_max = max_val;
    if (max_val != 0.0) {
      float diff = max_val - min_val;
      *out_ratio = diff / max_val; // Calculate normalized range/ratio
      
      /* Determine which parameter was the maximum to calculate the offset/angle */
      if (val_x == max_val) {
        min_val = (val_y - val_z) / diff;
      } else if (val_y == max_val) {
        min_val = (val_z - val_x) / diff + OFFSET_1;
      } else {
        min_val = (val_x - val_y) / diff + OFFSET_2;
      }
      
      min_val *= SCALE_FACTOR; // Scale result by constant
      if (min_val < 0.0) min_val += TWO_PI; // Wrap negative value
      *out_angle = min_val;
      return;
    }
  }

  /* Fallback for zero-division or edge cases */
  *out_ratio = 0.0;
  *out_angle = DEFAULT_ANGLE;
}
