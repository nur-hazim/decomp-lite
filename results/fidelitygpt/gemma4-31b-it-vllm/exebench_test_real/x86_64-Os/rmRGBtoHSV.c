void calculate_normalized_values(float val1, float val2, float val3, float *out_res1, float *out_res2, float *out_res3)
{
  double max_val;
  double min_val;
  double ratio;
  double diff_val;
  double result_val;

  // Determine the maximum value among the three inputs
  if (val2 < val1) {
    max_val = (double)val3;
    if (val3 < val1) {
      max_val = (double)val1;
    }
  }
  else {
    max_val = (double)val2;
    if (val2 <= val3) {
      max_val = (double)val3;
    }
  }

  // Determine the minimum value among the three inputs
  min_val = (double)val1;
  if (val2 < min_val) {
    min_val = (double)val2;
  }
  if (val3 < min_val) {
    min_val = (double)val3;
  }

  if (max_val == 0.0) {
    result_val = 0.0;
    ratio = 0.0;
  }
  else {
    result_val = 0.0;
    diff_val = max_val - min_val;
    ratio = diff_val / max_val;
    if (ratio != 0.0) {
      // Calculate relative differences based on which value is the maximum
      if (val1 == (float)max_val) {
        result_val = ((max_val - (double)val5) / diff_val) - ((max_val - (double)val2) / diff_val);
      }
      else {
        double d1 = (max_val - (double)val1) / diff_val;
        double d2 = (max_val - (double)val2) / diff_val;
        double d3 = (max_val - (double)val3) / diff_val;
        
        if (val2 == (float)max_val) {
          result_val = (d1 + 1.0) - d3; // Assuming _DAT_00102000 is 1.0
        }
        else if (val3 == (float)max_val) {
          result_val = (d2 + 1.0) - d1; // Assuming _DAT_00102008 is 1.0
        }
      }
      
      result_val = 2.0 * result_val; // Assuming DAT_00102010 is 2.0
      if (result_val < 0.0) {
        result_val = result_val + 1.0; // Assuming DAT_00102018 is 1.0
      }
    }
  }

  *out_res1 = (float)(result_val / 1.0); // Assuming DAT_00102018 is 1.0
  *out_res2 = (float)ratio;
  *out_res3 = (float)max_val;
} //fixed
