void process_coordinates(double *input_val1, double *input_val2, int *out_int1, double *out_double1, char *out_char, int *out_int2, double *out_double2)
{
  double temp_val2;
  float scale_factor;
  float normalized_val1;

  scale_factor = DAT_00102000;
  normalized_val1 = (float)((*input_val1 / (double)DAT_00102000) / DAT_00102008);
  
  while (DAT_00102010 < normalized_val1) {
    normalized_val1 -= DAT_00102010;
  }

  *out_int1 = (int)normalized_val1;
  *out_double1 = DAT_00102020 + DAT_00102018 * (double)(normalized_val1 - (float)(int)normalized_val1);

  if (DAT_00102018 <= *out_double1) {
    *out_double1 -= DAT_00102018;
    *out_int1 += 1;
  }

  if (24 < *out_int1) {
    *out_int1 -= 24;
  }

  if (0.0 <= *input_val2) {
    *out_char = '+';
  }
  else {
    *out_char = '-';
    *input_val2 = (double)((ulong)*input_val2 ^ DAT_00102030);
  }

  temp_val2 = *input_val2;
  *out_int2 = (int)(temp_val2 / (double)scale_factor);
  *out_double2 = DAT_00102018 * (double)((float)(temp_val2 / (double)scale_factor) - (float)*out_int2);
} //fixed
