void calculate_bounds_and_ratio(float val1, float val2, float val3, float *out_ratio, float *out_diff_pct, float *out_max)
{
  float max_val;
  float min_val;
  float mid_val;
  double diff;
  double ratio_val;

  // Determine max, mid, and min among the three input parameters
  if (val1 <= val2) {
    if (val3 < val2) {
      max_val = val2;
      mid_val = val1;
      min_val = val3;
    } else {
      max_val = val3;
      mid_val = val2;
      min_val = val1;
    }
  } else {
    if (val3 < val1) {
      max_val = val1;
      mid_val = val2;
      min_val = val3;
    } else {
      max_val = val3;
      mid_val = val1;
      min_val = val2;
    }
  }

  if (max_val == 0.0f) {
    *out_ratio = 0.0f;
    *out_diff_pct = 0.0f;
    *out_max = max_val;
    return;
  }

  diff = (double)max_val - (double)min_val; //fixed I4
  *out_diff_pct = (float)(diff / (double)max_val); //fixed I4
  *out_max = max_val;

  if (diff != 0.0) {
    double term1 = ((double)max_val - (double)val2) / diff; //fixed I4
    double term2 = ((double)max_val - (double)val3) / diff; //fixed I4
    double term3;

    if ((double)val1 == (double)max_val) {
      term3 = term2 - term1; //fixed I4
    } else {
      term3 = ((double)max_val - (double)val1) / diff; //fixed I4
      if ((double)val2 == (double)max_val) {
        term3 = (term3 + 0.0) - term2; //fixed I4, I6
      } else if ((double)val3 == (double)max_val) {
        term3 = (term1 + 0.0) - term3; //fixed I4, I6
      }
    }

    ratio_val = 1.0 * term3; //fixed I6
    if (ratio_val < 0.0) {
      *out_ratio = (float)((ratio_val + 1.0) / 1.0); //fixed I6
      return;
    }
    *out_ratio = (float)(ratio_val / 1.0); //fixed I6
  } else {
    *out_ratio = 0.0f; //fixed I4
  }
}
