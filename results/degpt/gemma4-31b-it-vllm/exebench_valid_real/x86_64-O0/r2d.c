void calculate_normalized_values(double *input_val_1, double *input_val_2, int *out_int_1, double *out_frac_1, undefined1 *out_sign,
                 int *out_int_2, double *out_frac_2)
{
  // Calculate initial normalized value based on global constants
  float normalized_val = (float)((*input_val_1 / (double)SCALE_FACTOR) / OFFSET_DIVISOR);

  // Perform modulo-like operation using subtraction loop
  while (MODULO_LIMIT < normalized_val) {
    normalized_val -= MODULO_LIMIT;
  }

  // Store integer part and calculate interpolated fractional value
  *out_int_1 = (int)normalized_val;
  *out_frac_1 = BASE_VALUE + INTERPOLATION_STEP * (double)(normalized_val - (float)(int)normalized_val);

  // Handle overflow/boundary condition for the fractional result
  if (INTERPOLATION_STEP <= *out_frac_1) {
    *out_frac_1 -= INTERPOLATION_STEP;
    *out_int_1 += 1;
  }

  // Wrap integer value within a range of 0 to 23 (0x17)
  if (0x17 < *out_int_1) {
    *out_int_1 -= 0x18;
  }

  // Determine sign and apply bitwise transformation if negative
  if (0.0 <= *input_val_2) {
    *out_sign = 0x2b; // Store '+' sign
  } else {
    *out_sign = 0x2d; // Store '-' sign
    *input_val_2 = (double)((ulong)*input_val_2 ^ SIGN_BIT_MASK);
  }

  // Extract integer and fractional components of the second parameter
  *out_int_2 = (int)(*input_val_2 / (double)SCALE_FACTOR);
  *out_frac_2 = INTERPOLATION_STEP * (double)((float)(*input_val_2 / (double)SCALE_FACTOR) - (float)*out_int_2);
}
