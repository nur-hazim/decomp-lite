void calculate_metrics(int min_val, int mid_val, int max_val, uint *out_result, int *out_ratio, int *out_range)
{
  uint result;
  int range;
  int lower_bound;
  int upper_bound;

  upper_bound = (max_val > mid_val) ? max_val : mid_val;
  if (mid_val > upper_bound) {
    upper_bound = mid_val;
  }
  // Simplified the nested if-logic for upper_bound (iVar4)
  upper_bound = (mid_val > max_val) ? mid_val : max_val;
  if (min_val > upper_bound) {
    upper_bound = min_val;
  }

  if (upper_bound == 0) {
    *out_range = 0;
    *out_result = 0;
    *out_ratio = 0;
    return;
  }

  lower_bound = (min_val < max_val) ? min_val : max_val;
  if (mid_val < lower_bound) {
    lower_bound = mid_val;
  }

  range = upper_bound - lower_bound;

  if (upper_bound == lower_bound) {
    *out_result = 0;
  }
  else {
    if (mid_val < max_val) {
      if (upper_bound != min_val) {
        if (mid_val < upper_bound) {
          result = ((((min_val - mid_val) * 60) / range) * 5 + 1200) * 2; //fixed
        }
        else {
          result = ((((max_val - min_val) * 60) / (mid_val - lower_bound)) * 5 + 600) * 2; //fixed
        }
      }
      else {
        result = ((((mid_val - max_val) * 60) / range) * 5 + 1800) * 2; //fixed
      }
    }
    else {
      if (upper_bound != min_val) {
        if (mid_val < upper_bound) {
          result = ((((min_val - mid_val) * 60) / range) * 5 + 1200) * 2; //fixed
        }
        else {
          result = ((((max_val - min_val) * 60) / (mid_val - lower_bound)) * 5 + 600) * 2; //fixed
        }
      }
      else {
        result = ((mid_val - max_val) * 600) / range; //fixed
      }
    }

    // Normalize result within range [0, 0xE0F]
    if ((int)result < 0) {
      result = (uint)((int)result % 3584); //fixed
      if ((int)result < 0) {
        result += 3584; //fixed
      }
    }
    else if ((int)result > 3583) {
      result = result % 3584; //fixed
    }
  }

  *out_result = result; //fixed
  *out_ratio = (range * 255) / upper_bound; //fixed
  *out_range = upper_bound; //fixed
}
