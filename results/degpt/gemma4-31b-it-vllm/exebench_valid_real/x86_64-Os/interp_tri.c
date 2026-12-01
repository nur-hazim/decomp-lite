ulong bilinear_interpolate(float u_coord, float v_coord, float *samples, int flip_flag)
{
  double v_clamped, u_clamped, interp_result, p0, p2, p3;

  // Clamp param_1 to the range [DAT_00102008, _DAT_00102010]
  u_clamped = (double)u_coord;
  if (u_clamped < DAT_00102008) {
    u_clamped = 0.0;
  } else if (_DAT_00102010 < u_clamped) {
    u_clamped = DAT_00102000;
  }

  // Clamp param_2 and handle boundary cases for bilinear interpolation
  v_clamped = (double)v_coord;
  if (v_clamped < DAT_00102008) {
    if (u_clamped == 0.0) return (ulong)(uint)*samples;           // Top-Left
    if (u_clamped == DAT_00102000) return (ulong)(uint)samples[1]; // Top-Right
    v_clamped = 0.0;
  } else if (_DAT_00102010 < v_clamped) {
    if (u_clamped == 0.0) return (ulong)(uint)samples[2];           // Bottom-Left
    v_clamped = DAT_00102000;
    if (u_clamped == DAT_00102000) return (ulong)(uint)samples[3]; // Bottom-Right
  }

  // Load the four sample points from the array
  p0 = (double)*samples;      // Point 0
  interp_result = (double)samples[1];    // Point 1
  p2 = (double)samples[2];    // Point 2
  p3 = (double)samples[3];    // Point 3

  // Handle coordinate mirroring/flipping based on param_4
  if (flip_flag < 1) {
    u_clamped = DAT_00102000 - u_clamped;
    interp_result = p0;
    p3 = p2;
    p2 = (double)samples[3];
    p0 = (double)samples[1];
  }

  // Ensure interpolation weights are normalized/ordered
  if (u_clamped < v_clamped) {
    v_clamped = DAT_00102000 - v_clamped;
    u_clamped = DAT_00102000 - u_clamped;
    double temp = interp_result;
    interp_result = p2;
    p2 = temp;
    temp = p3;
    p3 = p0;
    p0 = temp;
  }

  // Perform bilinear interpolation calculation
  double temp_p3 = p3;
  interp_result = (interp_result - p0) * u_clamped + p0;
  interp_result = (((temp_p3 - p0) * u_clamped + p0) - interp_result) * (v_clamped / u_clamped) + interp_result;

  // Pack the resulting double into a 64-bit unsigned long
  return CONCAT44((int)((ulong)interp_result >> 0x20), (float)interp_result);
}
