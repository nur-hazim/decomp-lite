double* find_min_max(double* data, ulong length)
{
  double min_val;
  double max_val;
  double current_val;
  double next_val;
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
    next_val = data[i - 1]; //fixed I1
    current_val = data[i]; //fixed I1
    diff_mask = (double)((ulong)(next_val - current_val) & DAT_00102010); //fixed I2

    if (threshold < 0.0) { //fixed I3
      ulong is_less = (next_val < current_val);
      result[0] = is_less ? (double)next_val : (double)current_val; //fixed I1, I4
      result[1] = is_less ? (double)current_val : (double)next_val; //fixed I1, I4
      threshold = diff_mask;
    }

    for (ulong j = i; j < length; j++) { //fixed I3
      double val = data[j]; //fixed I1
      double mask = (double)((ulong)(next_val - val) & DAT_00102010); //fixed I2
      if (threshold <= mask) {
        threshold = mask;
      }
    }
    i++;
  }
  return result; //fixed I5
}
