void calculate_metrics(int min_val, int mid_val, int max_val, uint *out_result, int *out_ratio, int *out_range)
{
  int range_max;
  int range_min;
  uint result;

  range_max = max_val;
  if (max_val <= min_val) {
    range_max = min_val;
  }
  if (mid_val <= range_max) {
    range_max = mid_val;
  }

  if (range_max == 0) {
    *out_range = 0;
    *out_result = 0;
    *out_ratio = 0;
    return;
  }

  range_min = max_val;
  if (min_val <= max_val) {
    range_min = min_val;
  }
  if (mid_val < range_min) {
    range_min = mid_val;
  }

  if (range_max == range_min) {
    result = 0;
  }
  else {
    if ((mid_val < max_val) || (range_max != min_val)) {
      if ((max_val <= mid_val) || (range_max != min_val)) {
        if (mid_val < range_max) {
          result = (uint)(((((min_val - mid_val) * 60) / (range_max - range_min)) * 5 + 1200) * 2); //fixed
        }
        else {
          result = (uint)(((((max_val - min_val) * 60) / (mid_val - range_min)) * 5 + 600) * 2); //fixed
        }
      }
      else {
        result = (uint)(((((mid_val - max_val) * 60) / (range_max - range_min)) * 5 + 1800) * 2); //fixed
      }
    }
    else {
      result = (uint)((long)(mid_val - max_val) * 600 / (long)(range_max - range_min)); //fixed
    }

    if (result > 0xe0f) {
      result %= 0xe10; //fixed
    }
    else if ((int)result < 0) {
      while ((int)result < 0) {
        result += 0xe10; //fixed
      }
    }
  }

  *out_result = result; //fixed
  *out_ratio = ((range_max - range_min) * 255) / range_max; //fixed
  *out_range = range_max; //fixed
} //fixed
