void convert_coordinates(double *input_val, double *sign_val, int *out_int_part, double *out_frac_part, char *out_sign, int *out_sign_int, double *out_sign_frac)
{
  double scale_factor;
  double precision_offset;
  int integer_part;
  float current_val;
  double processed_val;
  
  scale_factor = DAT_00102000; 
  for (current_val = (float)((*input_val / scale_factor) / _DAT_00102008); DAT_00102020 < current_val; 
      current_val = current_val - DAT_00102020) { 
  }
  integer_part = (int)current_val;
  *out_int_part = integer_part;
  precision_offset = DAT_00102010; 
  processed_val = (double)(current_val - (float)integer_part) * precision_offset + _DAT_00102018; 
  if (precision_offset <= processed_val) { 
    integer_part = integer_part + 1;
    *out_frac_part = processed_val - precision_offset; 
    *out_int_part = integer_part;
  }
  else {
    *out_frac_part = processed_val;
  }
  if (integer_part > 23) {
    *out_int_part = integer_part - 24;
  }
  if (*sign_val < 0.0) {
    *out_sign = '-'; 
    processed_val = (double)((ulong)*sign_val ^ _DAT_00102030); 
    *sign_val = processed_val;
  }
  else {
    *out_sign = '+'; 
    processed_val = *sign_val;
  }
  integer_part = (int)(processed_val / scale_factor);
  *out_sign_int = integer_part;
  *out_sign_frac = (double)((float)(processed_val / scale_factor) - (float)integer_part) * precision_offset;
} //fixed
