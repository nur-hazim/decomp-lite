void calculate_coordinates(long input_value, int *out_index, int *out_remainder, int *out_base_offset)
{
  long coord_x;
  long scaled_x;
  long coord_y;

  /* Normalize or transform input param_1 based on threshold 0x231519 */
  if (input_value < 0x231519) {
    if (input_value < 0) {
      /* Handle negative input using modulo-like wrap around 0x8ead */
      input_value = input_value + (input_value / -0x8ead + 1) * 0x8ead;
    }
  }
  else {
    /* Apply linear transformation using global floating-point constants */
    long linear_offset = (long)(((double)(input_value - 0x1c7dd0) - DAT_00102000) / _DAT_00102008);
    input_value = (linear_offset + 1 + input_value) - (long)((double)linear_offset * DAT_00102000);
  }

  /* Calculate intermediate coordinate/index values using floating point arithmetic */
  coord_x = (long)(((double)(input_value - 0x2534ca) - _DAT_00102010) / _DAT_00102018 + _DAT_00102020);
  scaled_x = (long)((double)coord_x * (0x16d + DAT_00102000));
  coord_y = (long)((double)((input_value + 0x5f4) - scaled_x) / DAT_00102028);

  /* Determine index iVar3 with a clamping/offset logic */
  int y_int = (int)coord_y;
  int clamped_index = y_int - 1;
  if (clamped_index > 0xc) {
    clamped_index = y_int - 0xd;
  }

  /* Store calculated results into output pointers */
  /* param_3: Remainder/Offset calculation */
  *out_remainder = ((int)(input_value + 0x5f4) - (int)scaled_x) - (int)(long)((double)coord_y * DAT_00102028);
  /* param_2: Adjusted index */
  *out_index = clamped_index;
  /* param_4: Base offset calculation */
  *out_base_offset = (int)coord_x - 0x126b;
  
  /* Conditional adjustment of param_4 based on param_2 value */
  if (*out_index > 2) {
    *out_base_offset = (int)coord_x - 0x126c;
  }
  
  /* Ensure param_4 does not stay at 0 or positive boundary */
  if (*out_base_offset < 1) {
    *out_base_offset -= 1;
  }
}
