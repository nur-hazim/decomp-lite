ulong interpolate_coordinates(float x_coord, float y_coord, float *coeff_array, int mirror_flag)
{
  double c1, y_double, c3, c2, c0, x_double;

  // Convert input floats to double precision for calculations
  x_double = (double)x_coord;
  y_double = (double)y_coord;

  // Range check for param_1 against global boundaries
  if (MIN_BOUND <= x_double) {
    if (x_double <= MAX_BOUND) {
      // Range check for param_2 against global boundaries
      if (MIN_BOUND <= y_double) {
        if (MAX_BOUND < y_double) {
          y_double = COORD_OFFSET; // Clamp param_2 to upper limit
          if (x_coord == SPECIAL_VAL) return (ulong)(uint)coeff_array[3];
          goto LAB_001011aa;
        }
        if (x_coord == SPECIAL_VAL) x_double = COORD_OFFSET;
      } else {
        y_double = 0.0; // Clamp param_2 to lower limit
      }
    } else {
      // Handle param_1 exceeding upper boundary
      if (y_double < MIN_BOUND) return (ulong)(uint)coeff_array[1];
      x_double = COORD_OFFSET;
      if (MAX_BOUND < y_double || x_coord == SPECIAL_VAL) return (ulong)(uint)coeff_array[3];
    }
    
    // Load interpolation coefficients from the param_3 array
    c1 = (double)coeff_array[1];
    c0 = (double)*coeff_array;
    c2 = (double)coeff_array[2];
    c3 = (double)coeff_array[3];
    
    if (mirror_flag < 1) goto LAB_001012e8;
    c2 = c0;
    if (y_double <= x_double) goto LAB_001011f0;
  } else {
    // Handle param_1 below lower boundary
    if (y_double < MIN_BOUND) return (ulong)(uint)*coeff_array;
    if (MAX_BOUND < y_double) return (ulong)(uint)coeff_array[2];
    x_double = 0.0;
LAB_001011aa:
    // Load coefficients for alternative coordinate mapping
    c0 = (double)*coeff_array;
    c2 = (double)coeff_array[2];
    c3 = (double)coeff_array[3];
    if (mirror_flag < 1) {
      c1 = (double)coeff_array[1];
LAB_001012e8:
      // Swap/reorder coefficients based on param_4 flag
      double tmp_c0 = c1;
      double tmp_c2 = c0;
      c0 = tmp_c0;
      c2 = c3;
      c3 = tmp_c2;
      c1 = c2; 
      x_double = COORD_OFFSET - x_double; // Mirror coordinate
      c2 = c0;
      if (y_double <= x_double) goto LAB_001011f0;
    }
  }

  // Final coordinate transformation/normalization
  y_double = COORD_OFFSET - y_double;
  x_double = COORD_OFFSET - x_double;
  double prev_c3 = c3;
  c3 = c0;
  c1 = c2;

LAB_001011f0:
  double current_c2 = c2; 
  // Perform bilinear-style interpolation between the selected coefficients
  double interp_low = (c1 - prev_c3) * x_double + prev_c3;
  double interp_high = (c3 - prev_c3) * x_double + prev_c3;
  c2 = (interp_high - interp_low) * (y_double / x_double) + interp_low;

  // Pack the resulting double into a 64-bit ulong return value
  return CONCAT44((int)((ulong)c2 >> 0x20), (float)c2);
}
