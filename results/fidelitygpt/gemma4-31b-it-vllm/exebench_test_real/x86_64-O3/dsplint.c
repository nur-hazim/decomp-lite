double
interpolate_value(double target_val, double *x_axis, long coeff_a, long coeff_b, uint num_elements, double *result)
{
  uint low_idx;
  uint high_idx;
  uint mid_idx;
  long idx_low;
  long idx_high;
  double diff_x;
  double weight_high;
  double weight_low;
  double final_val;

  if (DAT_00104014 == num_elements) {
    low_idx = DAT_00104010;
    if (x_axis[low_idx - 1] <= target_val) {
      if (x_axis[DAT_0010400c - 1] <= target_val) {
        DAT_00104010 = num_elements - 1;
        if (DAT_0010400c < DAT_00104010) {
          DAT_00104010 = DAT_0010400c;
        }
        low_idx = DAT_00104010;
        DAT_0010400c = DAT_00104010 + 1;
        if ((x_axis[DAT_0010400c - 1] <= target_val) &&
           (DAT_0010400c = num_elements, //fixed
           x_axis[num_elements - 1] <= target_val &&
           target_val != x_axis[num_elements - 1])) {
          return 2;
        }
      }
      high_idx = DAT_0010400c;
      mid_idx = DAT_0010400c - low_idx;
    }
    else {
      high_idx = 2;
      if (1 < (int)DAT_00104010) {
        high_idx = low_idx;
      }
      DAT_0010400c = high_idx;
      mid_idx = DAT_0010400c - 1;
      idx_low = (long)mid_idx;
      DAT_00104010 = mid_idx;
      if (x_axis[idx_low - 1] <= target_val) goto LAB_0010125f;
      DAT_00104010 = 1;
      if (target_val < x_axis[0]) {
        DAT_00104010 = 1;
        return 1;
      }
      low_idx = 1;
    }
  }
  else {
    DAT_00104010 = 1;
    if (target_val < x_axis[0]) {
      DAT_0010400c = num_elements;
      DAT_00104010 = 1;
      DAT_00104014 = num_elements;
      return 1;
    }
    mid_idx = num_elements - 1;
    low_idx = 1;
    DAT_0010400c = num_elements;
    DAT_00104014 = num_elements;
    if (x_axis[num_elements - 1] <= target_val && target_val != x_axis[num_elements - 1]) //fixed
    {
      DAT_00104010 = 1;
      return 2;
    }
  }

  if (mid_idx < 2) {
    idx_low = (long)low_idx; //fixed
  }
  else {
    while (high_idx - low_idx >= 2) { //fixed
      mid_idx = (low_idx + high_idx) / 2;
      idx_low = (long)mid_idx; //fixed
      if (target_val < x_axis[idx_low - 1]) {
        high_idx = mid_idx;
      }
      else {
        low_idx = mid_idx;
      }
    }
    DAT_00104010 = low_idx;
    DAT_0010400c = high_idx;
    idx_low = (long)low_idx; //fixed
    idx_high = (long)high_idx; //fixed
  }

LAB_0010125f:
  idx_high = (long)DAT_0010400c; //fixed
  diff_x = x_axis[idx_high - 1] - x_axis[idx_low - 1]; //fixed
  if (0.0 < diff_x) {
    weight_high = (x_axis[idx_high - 1] - target_val) / diff_x; //fixed
    weight_low = (target_val - x_axis[idx_low - 1]) / diff_x; //fixed
    
    final_val = (((weight_high * weight_high - DAT_00102000) * weight_high * ((double *)coeff_b)[idx_low - 1] + //fixed
                (weight_low * weight_low - DAT_00102000) * weight_low * ((double *)coeff_b)[idx_high - 1]) * //fixed
               diff_x * diff_x) / _DAT_00102008 +
               weight_low * ((double *)coeff_a)[idx_high - 1] + //fixed
               weight_high * ((double *)coeff_a)[idx_low - 1]; //fixed
    *result = final_val;
    return 0;
  }
  return 3;
}
