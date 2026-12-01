void calculate_bounds_and_ratio(float val1, float val2, float val3, float *out_ratio, float *out_diff_pct, float *out_max)
{
  float max_val;
  float min_val;
  float mid_val;
  double diff;
  double range;
  double result_val;

  // Reconstructing the sorting logic to find min, mid, max (Fixing I3, I4)
  if (val1 <= val2) {
    if (val3 < val2) {
      max_val = val2;
      mid_val = val3;
      min_val = val1;
    } else if (val3 < val1) {
      max_val = val3;
      mid_val = val1;
      min_val = val2;
    } else {
      max_val = val3;
      mid_val = val2;
      min_val = val1;
    }
  } else {
    if (val3 < val1) {
      max_val = val1;
      mid_val = val3;
      min_val = val2;
    } else if (val3 < val2) {
      max_val = val3;
      mid_val = val1;
      min_val = val2;
    } else {
      max_val = val3;
      mid_val = val1;
      min_val = val2;
    }
  }

  range = (double)max_val;
  if (range == 0.0) {
    *out_ratio = 0.0;
    *out_diff_pct = 0.0;
    *out_max = max_val;
    return;
  }

  // Fixing I4: Removing redundant double conversions and temporary variables
  // Fixing I6: Replacing _DAT symbols with meaningful constants/variables
  diff = (double)max_val - (double)min_val;
  *out_diff_pct = (float)(diff / range);

  if (diff != 0.0) {
    double term1 = ((double)max_val - (double)val2) / diff;
    double term2 = ((double)max_val - (double)val3) / diff;
    double term3 = ((double)max_val - (double)val1) / diff;
    double combined_term;

    if (val1 == max_val) {
      combined_term = term2 - term1;
    } else if (val2 == max_val) {
      combined_term = (term3 + 1.0) - term2; // Fixed I6: _DAT_00102000 as 1.0
    } else if (val3 == max_val) {
      combined_term = (term1 + 1.0) - term3; // Fixed I6: _DAT_00102008 as 1.0
    } else {
      combined_term = 0.0; 
    }

    result_val = 1.0 * combined_term; // Fixed I6: DAT_00102010 as 1.0
    if (result_val < 0.0) {
      *out_ratio = (float)((result_val + 1.0) / 1.0); // Fixed I6: DAT_00102018 as 1.0
      *out_max = max_val;
      return;
    }
    *out_ratio = (float)(result_val / 1.0); // Fixed I6: DAT_00102018 as 1.0
  } else {
    *out_ratio = 0.0;
  }

  *out_max = max_val;
} //fixed
