int
calculate_interpolated_value(double target_val, double *val_array, long coeff_array_1, long coeff_array_2, uint array_size, double *result)
{
  uint low;
  uint high;
  double diff;
  double weight_high;
  double weight_low;
  int status;

  if (DAT_00104014 == array_size) {
    low = (uint)DAT_00104010;
    if (val_array[low - 1] <= target_val) {
      if (val_array[(uint)DAT_0010400c - 1] <= target_val) {
        DAT_00104010 = array_size - 1;
        if ((uint)DAT_0010400c < (uint)DAT_00104010) {
          DAT_00104010 = DAT_0010400c;
        }
        low = DAT_00104010;
        DAT_0010400c = DAT_00104010 + 1;
        diff = val_array[DAT_0010400c - 1];
        if (diff <= target_val) {
          diff = val_array[array_size - 1];
          DAT_0010400c = array_size;
        }
        if (diff < target_val) {
          return 2;
        }
      }
    }
    else {
      DAT_0010400c = 2;
      if (1 < (int)DAT_00104010) {
        DAT_0010400c = DAT_00104010;
      }
      DAT_00104010 = DAT_0010400c - 1;
      low = DAT_00104010;
      if (target_val < val_array[low - 1]) {
        low = 1;
        DAT_00104010 = 1;
        if (target_val < val_array[0]) {
          DAT_00104010 = 1;
          return 1;
        }
      }
    }
  }
  else {
    DAT_00104010 = 1;
    if (target_val < val_array[0]) {
      DAT_00104014 = array_size;
      DAT_0010400c = array_size;
      DAT_00104010 = 1;
      return 1;
    }
    low = 1;
    DAT_0010400c = array_size;
    DAT_00104014 = array_size;
    if (val_array[array_size - 1] <= target_val && target_val != val_array[array_size - 1])
    {
      DAT_00104010 = 1;
      return 2;
    }
  }

  low = (uint)DAT_00104010;
  high = DAT_0010400c;
  if (1 < (int)(high - low)) {
    do {
      uint mid = (low + high) / 2;
      if (target_val < val_array[mid - 1]) {
        high = mid;
      }
      else {
        low = mid;
      }
    } while (1 < (int)(high - low));
  }

  DAT_00104010 = low;
  DAT_0010400c = high;

  diff = val_array[high - 1] - val_array[low - 1];
  if (diff <= 0.0) {
    status = 3;
  }
  else {
    status = 0;
    weight_high = (val_array[high - 1] - target_val) / diff;
    weight_low = (target_val - val_array[low - 1]) / diff;
    
    *result = (((weight_high * weight_high - DAT_00102000) * weight_high * ((double *)coeff_array_2)[low - 1] + 
                (weight_low * weight_low - DAT_00102000) * weight_low * ((double *)coeff_array_2)[high - 1]) * 
               diff * diff) / _DAT_00102008 +
               weight_low * ((double *)coeff_array_1)[high - 1] + 
               weight_high * ((double *)coeff_array_1)[low - 1];
  }
  return status;
}
