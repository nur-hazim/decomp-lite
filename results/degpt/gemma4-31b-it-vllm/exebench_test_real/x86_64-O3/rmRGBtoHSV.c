void calculate_normalized_metrics(float val1, float val2, float val3, float *out_result, float *out_diff_ratio, float *out_max)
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

  // Calculate the relative difference ratio
  d_diff = d_max - d_min;
  float fVar5 = (float)(d_diff / d_max);
  float fVar2 = 0.0;

  // Perform normalization and weighted calculations if there is a range between max and min
  if (d_diff != 0.0) {
    double dVar3 = (d_max - (double)param_2) / d_diff;
    double dVar6 = (d_max - (double)param_3) / d_diff;
    double in_XMM9_Qa;

    // Calculate a specific coefficient based on which parameter is the maximum
    if ((double)param_1 == d_max) {
      in_XMM9_Qa = dVar6 - dVar3;
    } else {
      double dVar10 = (d_max - (double)param_1) / d_diff;
      if ((double)param_2 == d_max) {
        in_XMM9_Qa = (dVar10 + _DAT_00102000) - dVar6;
      } else if ((double)param_3 == d_max) {
        in_XMM9_Qa = (dVar3 + _DAT_00102008) - dVar10;
      }
    }

    // Apply scaling factor from global data
    d_res = DAT_00102010 * in_XMM9_Qa;
    
    // Clamp or normalize the result if it is negative
    if (d_res < 0.0) {
      *param_4 = (float)((d_res + DAT_00102018) / DAT_00102018);
      *param_5 = fVar5;
      *param_6 = max_val;
      return;
    }
    fVar2 = (float)(d_res / DAT_00102018);
  }

  // Assign final calculated results to output pointers
  *param_4 = fVar2;
  *param_5 = fVar5;
  *param_6 = max_val;
}
