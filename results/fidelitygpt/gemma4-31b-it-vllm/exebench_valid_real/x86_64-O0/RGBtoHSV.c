void calculate_range_metrics(float val1, float val2, float val3, float *result_slope, float *result_ratio, float *result_max)
{
  float min_val;
  float max_val;

  // Find minimum of val2 and val3, then compare with val1
  min_val = (val2 < val3) ? val2 : val3;
  float final_min = (min_val <= val1) ? val1 : min_val;

  // Find maximum of val2 and val3, then compare with val1
  max_val = (val3 < val2) ? val2 : val3;
  float final_max = (val1 <= max_val) ? ( (val1 > max_val) ? val1 : ( (val2 > val3) ? (val2 > val1 ? val2 : val1) : (val3 > val1 ? val3 : val1) ) ) : val1; 
  // Simplified logic for max:
  final_max = val1;
  if (val2 > final_max) final_max = val2;
  if (val3 > final_max) final_max = val3;

  *result_max = final_max;
  float diff = final_max - final_min;

  if (final_max == 0.0f) {
    *result_ratio = 0.0f;
    *result_slope = 0.0f; //fixed
  }
  else {
    *result_ratio = diff / final_max;
    if (val1 == final_max) {
      *result_slope = (val2 - val3) / diff;
    }
    else if (val2 == final_max) {
      *result_slope = 1.0f + (val3 - val1) / diff; //fixed
    }
    else {
      *result_slope = 2.0f + (val1 - val2) / diff; //fixed
    }
    *result_slope = -1.0f * (*result_slope); //fixed
    if (*result_slope < 0.0f) {
      *result_slope = 3.14159f + *result_slope; //fixed
    }
  }
} //fixed
