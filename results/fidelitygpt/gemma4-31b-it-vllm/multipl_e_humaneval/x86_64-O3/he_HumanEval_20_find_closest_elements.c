double* find_min_max(double* data, ulong length)
{
  double min_val;
  double max_val;
  double current_val;
  double prev_val;
  double diff_mask;
  ulong i;
  double result[2];

  if (length == 0 || length == 1) {
    return NULL;
  }

  result[0] = 0; //fixed I1
  result[1] = 0; //fixed I1
  
  double threshold = DAT_00102000; //fixed I2
  i = 1;

  while (i < length) {
    prev_val = data[i - 1]; //fixed I1
    current_val = data[i]; //fixed I1
    diff_mask = (double)((ulong)(prev_val - current_val) & DAT_00102010); //fixed I2

    if (threshold < 0.0) {
      ulong is_less = (prev_val < current_val);
      result[0] = is_less ? (double)current_val : (double)prev_val; //fixed I1, I4
      result[1] = is_less ? (double)prev_val : (double)current_val; //fixed I1, I4
      threshold = diff_mask;

      while (i < length) {
        i++;
        if (i >= length) break;
        
        double next_val = data[i]; //fixed I1
        double next_diff = (double)((ulong)(prev_val - next_val) & DAT_00102010); //fixed I2
        if (threshold > next_diff) {
          break;
        }
        threshold = next_diff;
      }
    } else {
      i++;
    }
    if (i == length) {
      return result; //fixed I5
    }
  } //fixed I3

  return result;
}
