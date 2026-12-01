void calculate_normalized_metrics(float val1, float val2, float val3, float *out_result, float *out_ratio, float *out_max)
{
  float max_val;
  float min_val;
  double d_max, d_min, d_diff, d_res;

  // Determine the minimum and maximum values among param_1, param_2, and param_3
  if (param_1 <= param_2) {
    min_val = param_1;
    if (param_3 < param_2) {
      max_val = param_2;
    } else {
      max_val = param_3;
    }
  } else {
    min_val = param_2;
    if (param_3 < param_1) {
      max_val = param_1;
    } else {
      max_val = param_3;
    }
  }

  // Final check to ensure min_val is the absolute minimum of the three
  if (param_3 < min_val) {
    min_val = param_3;
  }

  d_max = (double)max_val;
  d_min = (double)min_val;

  // Handle division by zero case if max_val is 0
  if (d_max == 0.0) {
    *param_4 = 0.0;
    *param_5 = 0.0;
    *param_6 = max_val;
    return;
  }

  // Calculate the range and the ratio of the range relative to the maximum value
  d_diff = d_max - d_min;
  float f_diff_ratio = (float)(d_diff / d_max);
  float f_res = 0.0;

  // Perform calculations if there is a difference between max and min
  if (d_diff != 0.0) {
    double d_p1 = (double)param_1;
    double d_p2 = (double)param_2;
    double d_p3 = (double)param_3;
    
    // Calculate normalized distance terms
    double d_term1 = (d_max - d_p2) / d_diff;
    double d_term2 = (d_max - d_p3) / d_diff;
    double d_term3 = (d_max - d_p1) / d_diff;
    double d_sum;

    // Calculate a weighted sum based on which parameter is the maximum
    if (d_p1 == d_max) {
      d_sum = d_term2 - d_term1;
    } else if (d_p2 == d_max) {
      d_sum = (d_term3 + _DAT_00102000) - d_term2;
    } else if (d_p3 == d_max) {
      d_sum = (d_term1 + _DAT_00102008) - d_term3;
    } else {
      d_sum = 0.0; // Logic based on original structure
    }

    // Scale the result using a constant factor
    d_res = DAT_00102010 * d_sum;
    
    // Handle negative results by normalizing them against a constant
    if (d_res < 0.0) {
      *param_4 = (float)((d_res + DAT_00102018) / DAT_00102018);
      *param_5 = f_diff_ratio;
      *param_6 = max_val;
      return;
    }
    // Normalize positive result
    f_res = (float)(d_res / DAT_00102018);
  }

  // Assign final calculated values to output pointers
  *param_4 = f_res;
  *param_5 = f_diff_ratio;
  *param_6 = max_val;
}
