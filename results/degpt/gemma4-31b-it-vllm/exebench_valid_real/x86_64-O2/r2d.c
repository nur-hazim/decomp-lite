void calculate_normalized_values(double *input_value, double *processed_value, int *index_out, double *remainder_out, undefined1 *sign_out,
                 int *integer_part_out, double *fractional_part_out)
{
  /* Calculate normalized value based on global constants */
  float normalized_val = (float)((*input_value / SCALE_FACTOR) / _DAT_00102008);
  
  /* Perform modulo-like operation using subtraction loop */
  while (MODULO_LIMIT < normalized_val) {
    normalized_val -= MODULO_LIMIT;
  }

  /* Extract integer part and calculate interpolated remainder */
  int index = (int)normalized_val;
  double interpolated_val = (double)(normalized_val - (float)index) * INTERPOLATION_RANGE + _DAT_00102018;

  /* Handle boundary condition for the interpolated value */
  if (INTERPOLATION_RANGE <= interpolated_val) {
    index++;
    *remainder_out = interpolated_val - INTERPOLATION_RANGE;
  } else {
    *remainder_out = interpolated_val;
  }

  /* Wrap index iVar3 within a range of 0 to 23 (0x17) */
  if (index > 0x17) {
    index -= 0x18;
  }
  *index_out = index;

  /* Determine sign and apply bitwise transformation if negative */
  if (*processed_value < 0.0) {
    *sign_out = 0x2d; // Store '-' sign
    *processed_value = (double)((ulong)*processed_value ^ _DAT_00102030);
  } else {
    *sign_out = 0x2b; // Store '+' sign
  }

  /* Decompose param_2 into integer and fractional components */
  double temp_val = *processed_value;
  *integer_part_out = (int)(temp_val / SCALE_FACTOR);
  *fractional_part_out = (double)((float)(temp_val / SCALE_FACTOR) - (float)(*integer_part_out)) * INTERPOLATION_RANGE;
}
