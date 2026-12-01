void convert_coordinates(double *input_val, double *sign_val, int *out_index, double *out_fraction, char *out_sign, int *out_scaled_val, double *out_remainder)
{
  int index;
  float temp_f;
  double temp_d;
  
  temp_f = (float)((*input_val / _DAT_00102000) / _DAT_00102008);
  while (DAT_00102020 < temp_f) {
    temp_f = temp_f - DAT_00102020;
  } //fixed I3
  
  index = (int)temp_f;
  temp_d = (double)(temp_f - (float)index) * DAT_00102010 + _DAT_00102018;
  
  if (DAT_00102010 <= temp_d) {
    *out_fraction = temp_d - DAT_00102010;
    index = index + 1;
  }
  else {
    *out_fraction = temp_d;
  }
  
  if (index > 23) {
    index = index - 24;
  }
  
  *out_index = index;

  if (*sign_val < 0.0) {
    *out_sign = '-'; //fixed I2
    *sign_val = (double)((unsigned long)*sign_val ^ _DAT_00102030);
  }
  else {
    *out_sign = '+'; //fixed I2
  }
  
  temp_d = *sign_val / _DAT_00102000;
  index = (int)temp_d;
  *out_scaled_val = index;
  *out_remainder = (double)((float)temp_d - (float)index) * DAT_00102010;
} //fixed I5
