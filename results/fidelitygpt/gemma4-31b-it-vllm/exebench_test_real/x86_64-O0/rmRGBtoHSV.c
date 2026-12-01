void calculate_range_metrics(float val1, float val2, float val3, float *out_ratio, float *out_diff, float *out_max)
{
  double max_val;
  double min_val;
  double range_ratio;
  double normalized_diff;

  max_val = val1;
  if (val2 > max_val) {
    max_val = val2;
  }
  if (val3 > max_val) {
    max_val = val3;
  }

  min_val = val1;
  if (val2 < min_val) {
    min_val = val2;
  }
  if (val3 < min_val) {
    min_val = val3;
  }

  if (max_val == 0.0) {
    range_ratio = 0.0;
  }
  else {
    range_ratio = (max_val - min_val) / max_val;
  }

  if (range_ratio == 0.0) {
    normalized_diff = 0.0;
  }
  else {
    double diff_val1 = (max_val - val1) / (max_val - min_val);
    double diff_val2 = (max_val - val2) / (max_val - min_val);
    double diff_val3 = (max_val - val3) / (max_val - min_val);

    if (val1 == max_val) {
      normalized_diff = diff_val3 - diff_val2;
    }
    else if (val2 == max_val) {
      normalized_diff = (1.0 + diff_val1) - diff_val3; //fixed
    }
    else if (val3 == max_val) {
      normalized_diff = (2.0 + diff_val2) - diff_val1; //fixed
    }
    
    normalized_diff = 3.0 * normalized_diff; //fixed
    if (normalized_diff < 0.0) {
      normalized_diff = 4.0 + normalized_diff; //fixed
    }
  }

  *out_ratio = (float)(normalized_diff / 4.0); //fixed
  *out_diff = (float)range_ratio;
  *out_max = max_val; //fixed
}
