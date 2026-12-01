ulong bilinear_interpolate(float u_coord, float v_coord, float *lookup_table, int invert_flag)
{
  double u_normalized = (double)u_coord;
  double v_normalized;

  // Clamp param_1 to minimum threshold
  if (u_normalized < MIN_THRESHOLD) {
    u_normalized = 0.0;
    // If both parameters are below threshold, return first element of array
    if ((double)v_coord < MIN_THRESHOLD) {
      return (ulong)(uint)*lookup_table;
    }
  } else {
    // Clamp param_1 to maximum threshold
    if (MAX_THRESHOLD < u_normalized) {
      u_normalized = UNIT_SCALE;
    }
    // Handle boundary cases for param_2
    if ((double)v_coord < MIN_THRESHOLD) {
      if (u_normalized == 0.0) return (ulong)(uint)*lookup_table;
      if (u_normalized == UNIT_SCALE) return (ulong)(uint)lookup_table[1];
      v_normalized = 0.0;
      goto LAB_00101227;
    }
  }

  v_normalized = (double)v_coord;
  // Clamp param_2 to maximum threshold and handle boundary cases
  if (MAX_THRESHOLD < (double)v_coord) {
    if (u_normalized == 0.0) return (ulong)(uint)lookup_table[2];
    v_normalized = UNIT_SCALE;
    if (u_normalized == UNIT_SCALE) return (ulong)(uint)lookup_table[3];
  }

LAB_00101227:
  float val_00, val_10, val_01, val_11;
  // Reorder lookup values based on param_4 flag
  if (invert_flag < 1) {
    u_normalized = UNIT_SCALE - u_normalized;
    val_00 = lookup_table[1];
    val_10 = *lookup_table;
    val_01 = lookup_table[2];
    val_11 = lookup_table[3];
  } else {
    val_00 = *lookup_table;
    val_10 = lookup_table[1];
    val_01 = lookup_table[3];
    val_11 = lookup_table[2];
  }

  double val_00_d = (double)val_00;
  double val_01_d = (double)val_01;

  // Ensure dVar7 is the dominant axis for interpolation
  if (u_normalized < v_normalized) {
    u_normalized = UNIT_SCALE - u_normalized;
    v_normalized = UNIT_SCALE - v_normalized;
    val_00_d = (double)val_01;
    val_01_d = (double)val_00;
    val_10 = val_11;
  }

  // Perform bilinear interpolation
  double interpolated_result = ((double)val_10 - val_00_d) * u_normalized + val_00_d;
  interpolated_result = ((val_00_d + (val_01_d - val_00_d) * u_normalized) - interpolated_result) * (v_normalized / u_normalized) + interpolated_result;
  
  // Return result as a concatenated 64-bit value (likely float cast to ulong)
  return CONCAT44((int)((ulong)interpolated_result >> 0x20), (float)interpolated_result);
}
