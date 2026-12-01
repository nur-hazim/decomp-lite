void calculate_scaled_values(double *input_value, double *input_sign_value, int *out_index, double *out_fractional_offset, undefined1 *out_sign_char,
                 int *out_quotient, double *out_remainder)
{
  /* Calculate initial scaled value based on global constants */
  float scaled_val = (float)((*input_value / SCALE_FACTOR) / OFFSET_DIVISOR);
  
  /* Perform modulo-like reduction using a while loop */
  while (MODULO_LIMIT < scaled_val) {
    scaled_val -= MODULO_LIMIT;
  }

  /* Extract integer part and calculate fractional offset */
  int index_part = (int)scaled_val;
  double temp_calc = (double)(scaled_val - (float)index_part) * FRACTION_MULTIPLIER + BASE_OFFSET;

  /* Handle boundary condition for the fractional result */
  if (FRACTION_MULTIPLIER <= temp_calc) {
    index_part++;
    *out_fractional_offset = temp_calc - FRACTION_MULTIPLIER;
  } else {
    *out_fractional_offset = temp_calc;
  }

  /* Wrap integer index within a range of 0 to 23 (0x17) */
  if (index_part > 0x17) {
    index_part -= 0x18;
  }
  *out_index = index_part;

  /* Determine sign and apply transformation/masking to param_2 */
  if (*input_sign_value < 0.0) {
    *out_sign_char = 0x2d; // Store '-' sign
    temp_calc = (double)((ulong)*input_sign_value ^ SIGN_MASK);
  } else {
    *out_sign_char = 0x2b; // Store '+' sign
    temp_calc = *input_sign_value;
  }

  /* Calculate final integer quotient and remaining fractional part */
  *out_quotient = (int)(temp_calc / SCALE_FACTOR);
  *out_remainder = (double)((float)(temp_calc / SCALE_FACTOR) - (float)(*out_quotient)) * FRACTION_MULTIPLIER;
}
