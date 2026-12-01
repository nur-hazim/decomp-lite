void calculate_coordinates(long input_val, int *out_index, int *out_remainder, int *out_offset)
{
  long temp_val;
  long scaled_val;
  long quotient;
  int index;
  int offset;
  
  if (input_val < 0x231519) {
    if (input_val < 0) {
      input_val = input_val % 0x8ead;
    }
  }
  else {
    temp_val = (long)(((double)(input_val - 0x1c7dd0) - DAT_00102000) / DAT_00102008);
    input_val = (temp_val + 1 + input_val) - (long)((double)temp_val * DAT_00102000);
  }

  scaled_val = (long)(((double)(input_val - 0x2534ca) - DAT_00102010) / DAT_00102018 + DAT_00102020);
  long base_offset = (long)((double)(scaled_val * 0x16d) + (double)scaled_val * DAT_00102000);
  quotient = (long)((double)((input_val + 0x5f4) - base_offset) / DAT_00102028);
  
  index = (int)quotient;
  int adjusted_index = index - 1;
  if (adjusted_index > 12) {
    adjusted_index = index - 13;
  }

  *out_remainder = ((int)(input_val + 0x5f4) - (int)base_offset) - (int)(long)((double)quotient * DAT_00102028);
  *out_index = adjusted_index;
  
  offset = (int)scaled_val - 0x126b;
  if (*out_index > 2) {
    offset = (int)scaled_val - 0x126c;
  }
  if (offset < 1) {
    offset = offset - 1;
  }
  *out_offset = offset;
} //fixed
