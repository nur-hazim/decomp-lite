void calculate_normalized_values(float val1, float val2, float val3, float *out_res1, float *out_res2, float *out_res3)
{
  double min_val;
  double max_val;
  double range;
  double ratio;
  double result_val;

  min_val = (double)val2;
  max_val = (double)val1;

  if (val2 < val1) {
    max_val = (double)val1;
    if (val1 <= val3) {
      max_val = (double)val3;
    }
  }
  else {
    max_val = (double)val2;
    if (val2 <= val3) {
      max_val = (double)val3;
    }
    if (val1 < val2) {
      min_val = (double)val1;
    }
  }

  if ((double)val3 <= min_val) {
    min_val = (double)val3;
  }

  if (max_val == 0.0) {
    ratio = 0.0;
    result_val = 0.0;
  }
  else {
    range = max_val - min_val;
    ratio = range / max_val;
    result_val = 0.0;
    if (ratio != 0.0) {
      double term1 = (max_val - (double)val2) / range;
      double term3 = (max_val - (double)val3) / range;
      double term2;

      if ((double)val1 == max_val) {
        term2 = term3 - term1; //fixed
      }
      else {
        term2 = (max_val - (double)val1) / range;
        if ((double)val2 == max_val) {
          term2 = (term2 + 0.0) - term3; //fixed
        }
        else if ((double)val3 == max_val) {
          term2 = (term1 + 0.0) - term2; //fixed
        }
      }
      result_val = term2 * 1.0; //fixed
      if (result_val < 0.0) {
        result_val = result_val + 1.0; //fixed
      }
    }
  }

  *out_res1 = (float)(result_val / 1.0); //fixed
  *out_res2 = (float)ratio;
  *out_res3 = (float)max_val;
  return;
} //fixed
