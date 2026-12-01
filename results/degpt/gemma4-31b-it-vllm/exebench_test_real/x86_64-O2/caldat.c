void calculate_coordinates(long input_value, int *out_row, int *out_col, int *out_index)
{
  long coord_index;
  long quotient;
  long offset;
  int final_index;

  /* Input normalization/clamping logic based on threshold 0x231519 */
  if (input_value < 0x231519) {
    if (input_value < 0) {
      /* Handle negative input using a complex arithmetic transformation (likely a custom hash or mapping) */
      input_value = input_value + (((input_value >> 0x3f) - (SUB168(SEXT816(-0x1a551a1f46116565) * SEXT816(input_value), 8) + input_value >> 0xf)) + 1) * 0x8ead;
    }
  }
  else {
    /* Apply linear transformation using floating point constants for values above threshold */
    long temp_linear_val = (long)(((double)(input_value - 0x1c7dd0) - DAT_00102000) / _DAT_00102008);
    input_value = (temp_linear_val + 1 + input_value) - (long)((double)temp_linear_val * DAT_00102000);
  }

  /* Calculate intermediate coordinate/index lVar3 based on global floating point parameters */
  coord_index = (long)(((double)(input_value - 0x2534ca) - _DAT_00102010) / _DAT_00102018 + _DAT_00102020);
  
  /* Calculate offset lVar6 using a combination of a constant (0x16d) and a global parameter */
  offset = (long)((double)(coord_index * 0x16d) + (double)coord_index * DAT_00102000);
  
  /* Determine quotient lVar4 for the final modulo-like operation */
  quotient = (long)((double)((input_value + 0x5f4) - offset) / DAT_00102028);

  /* Store the remainder of the calculation into param_3 */
  *out_col = ((int)(input_value + 0x5f4) - (int)offset) - (int)(long)((double)quotient * DAT_00102028);
  
  /* Calculate and clamp the value for param_2 (likely a row or index) */
  int clamped_row = (int)quotient - 1;
  if (0xc < clamped_row) {
    clamped_row = (int)quotient - 0xd;
  }
  *out_row = clamped_row;

  /* Calculate the value for param_4 based on lVar3 and the result of param_2 */
  final_index = (int)coord_index - 0x126b;
  if (2 < *out_row) {
    final_index = (int)coord_index - 0x126c;
  }
  
  /* Final adjustment for param_4 if the result is non-positive */
  *out_index = final_index;
  if (final_index <= 0) {
    *out_index = final_index - 1;
  }
}
