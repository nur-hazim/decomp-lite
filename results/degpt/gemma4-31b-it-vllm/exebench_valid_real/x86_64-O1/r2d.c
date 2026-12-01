void process_coordinates(double *input_val1, double *input_val2, int *out_int1, double *out_frac1, undefined1 *out_sign,
                 int *out_int2, double *out_frac2)
{
  /* Calculate initial scaled value based on global constants */
  float scaled_val = (float)((*input_val1 / _DAT_00102000) / _DAT_00102008);
  double temp_calc;

  /* Perform modulo-like reduction using a while loop */
  while (DAT_00102020 < scaled_val) {
    scaled_val -= DAT_00102020;
  }

  /* Extract integer part and calculate fractional offset */
  *out_int1 = (int)scaled_val;
  temp_calc = (double)(scaled_val - (float)(int)scaled_val) * DAT_00102010 + _DAT_00102018;

  /* Handle overflow/rounding for the fractional component */
  if (DAT_00102010 <= temp_calc) {
    *out_frac1 = temp_calc - DAT_00102010;
    *out_int1 += 1;
  } else {
    *out_frac1 = temp_calc;
  }

  /* Wrap integer result within a range (0-23) */
  if (*out_int1 > 0x17) {
    *out_int1 -= 0x18;
  }

  /* Handle sign of param_2 and apply XOR mask if negative */
  if (*input_val2 < 0.0) {
    *out_sign = 0x2d; // Store '-' sign
    *input_val2 = (double)((ulong)*input_val2 ^ _DAT_00102030);
  } else {
    *out_sign = 0x2b; // Store '+' sign
  }

  /* Decompose param_2 into integer and fractional parts */
  temp_calc = *input_val2 / _DAT_00102000;
  *out_int2 = (int)temp_calc;
  *out_frac2 = (double)((float)temp_calc - (float)(int)temp_calc) * DAT_00102010;
}
