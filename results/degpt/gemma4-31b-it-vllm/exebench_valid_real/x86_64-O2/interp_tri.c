ulong interpolate_bilinear(float x, float y, float *coeffs, int flags)
{
  double c0, y_double, c3, c2, c1, x_double;

  // Convert input parameters to double precision for calculation
  x_double = (double)x;
  y_double = (double)y;

  // Boundary check for param_1 against global range [DAT_00102008, DAT_00102010]
  if (MIN_BOUND <= x_double) {
    if (x_double <= MAX_BOUND) {
      // Boundary check for param_2 against global range
      if (MIN_BOUND <= y_double) {
        if (MAX_BOUND < y_double) {
          y_double = CENTER_OFFSET;
          // Special case return based on specific constant
          if (x == SPECIAL_X_VAL) return (ulong)(uint)coeffs[3];
          goto LAB_001011aa;
        }
        if (x == SPECIAL_X_VAL) x_double = CENTER_OFFSET;
      } else {
        y_double = 0.0;
      }
    } else {
      // param_1 is above upper bound
      if (y_double < MIN_BOUND) return (ulong)(uint)coeffs[1];
      x_double = CENTER_OFFSET;
      if (MAX_BOUND < y_double || x == SPECIAL_X_VAL) return (ulong)(uint)coeffs[3];
    }
    // Load coefficients from the float array param_3
    c0 = (double)coeffs[1];
    c1 = (double)*coeffs;
    c2 = (double)coeffs[2];
    c3 = (double)coeffs[3];
    if (flags < 1) goto LAB_001012e8;
    c2 = c1;
    if (y_double <= x_double) goto LAB_001011f0;
  } else {
    // param_1 is below lower bound
    if (y_double < MIN_BOUND) return (ulong)(uint)*coeffs;
    if (MAX_BOUND < y_double) return (ulong)(uint)coeffs[2];
    x_double = 0.0;
LAB_001011aa:
    // Load coefficients and handle coordinate transformation/swapping
    c1 = (double)*coeffs;
    c2 = (double)coeffs[2];
    c3 = (double)coeffs[3];
    if (flags < 1) {
      c0 = (double)coeffs[1];
LAB_001012e8:
      // Perform complex swap/reassignment of coefficients
      double temp_dVar5 = c0;
      double temp_dVar4 = c1;
      c1 = temp_dVar5;
      c2 = c3;
      c3 = temp_dVar4;
      c0 = c2; 
      x_double = CENTER_OFFSET - x_double;
      c2 = temp_dVar4;
      c0 = (double)coeffs[1]; 
      
      // Re-mapping coefficients for specific symmetry or axis flip
      double tmp_c1 = (double)coeffs[1];
      double tmp_c0 = (double)*coeffs;
      double tmp_c2 = (double)coeffs[2];
      double tmp_c3 = (double)coeffs[3];
      c1 = tmp_c1;
      c2 = tmp_c3;
      x_double = CENTER_OFFSET - x_double;
      c3 = tmp_c2;
      c0 = tmp_c0;
      c2 = c1;
      if (y_double <= x_double) goto LAB_001011f0;
    }
  }

  // Mirror coordinates relative to DAT_00102000
  y_double = CENTER_OFFSET - y_double;
  x_double = CENTER_OFFSET - x_double;
  double tmp_c3_swap = c3;
  c3 = c1;
  c0 = c2;
  c2 = tmp_c3_swap;

LAB_001011f0:
  // Bilinear interpolation logic
  double interp_low = (c0 - c2) * x_double + c2;
  double interp_diff = ((c3 - c2) * x_double + c2) - interp_low;
  double result = interp_diff * (y_double / x_double) + interp_low;
  
  // Pack the resulting double/float into a 64-bit ulong return value
  return CONCAT44((int)((ulong)result >> 0x20), (float)result);
}
