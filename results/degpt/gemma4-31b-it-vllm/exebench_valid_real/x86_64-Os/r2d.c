void process_normalized_values(double *input_val_1, double *input_val_2, int *out_index, double *out_fraction, undefined1 *out_sign,
                 int *out_int_part, double *out_frac_part)
{
  /* Calculate normalized value based on global constants */
  float normalized_val = (float)((*input_val_1 / SCALE_FACTOR) / _DAT_00102008);
  
  /* Perform modulo-like operation using subtraction loop */
  while (MODULO_LIMIT < normalized_val) {
    normalized_val -= MODULO_LIMIT;
  }

  /* Split value into integer part and scaled fractional part */
  int int_part = (int)normalized_val;
  double scaled_frac = (double)(normalized_val - (float)int_part) * FRAC_MULTIPLIER + _DAT_00102018;

  /* Handle boundary conditions for the fractional result and index */
  if (FRAC_MULTIPLIER <= scaled_frac) {
    *out_fraction = scaled_frac - FRAC_MULTIPLIER;
    *out_index = int_part + 1;
  } else {
    *out_fraction = scaled_frac;
    *out_index = int_part;
  }

  /* Wrap index within a range of 0 to 23 (0x17) */
  if (*out_index > 0x17) {
    *out_index -= 0x18;
  }

  /* Determine sign and apply XOR-based obfuscation/transformation if negative */
  if (*input_val_2 >= 0.0) {
    *out_sign = 0x2b; // ASCII '+'
  } else {
    *out_sign = 0x2d; // ASCII '-'
    *input_val_2 = (double)CONCAT44((uint)((ulong)*input_val_2 >> 0x20) ^ _UNK_00102034,
                                SUB84(*input_val_2, 0) ^ _DAT_00102030);
  }

  /* Extract integer and fractional components of the transformed param_2 */
  *out_int_part = (int)(*input_val_2 / SCALE_FACTOR);
  *out_frac_part = (double)((float)(*input_val_2 / SCALE_FACTOR) - (float)*out_int_part) * FRAC_MULTIPLIER;
}
