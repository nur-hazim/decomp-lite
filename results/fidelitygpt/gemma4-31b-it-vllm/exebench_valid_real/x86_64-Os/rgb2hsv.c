void calculate_metrics(int min_val, int mid_val, int max_val, int *out_result, int *out_ratio, int *out_max)
{
  int range_max;
  int range_min;
  int diff;
  int calculated_val;

  range_max = max_val;
  if (max_val <= min_val) {
    range_max = min_val;
  }
  if (range_max <= mid_val) {
    range_max = mid_val;
  }

  if (range_max == 0) {
    *out_max = 0;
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

  diff = range_max - range_min;
  if (range_max == range_min) {
    calculated_val = 0;
  } else {
    if (mid_val < max_val) {
      if (range_max == min_val) {
        calculated_val = ((mid_val - max_val) * 60) / diff + 360; //fixed
      } else {
        if (mid_val < range_max) {
          calculated_val = ((min_val - mid_val) * 60) / diff + 240; //fixed
        } else {
          calculated_val = ((max_val - min_val) * 60) / (mid_val - range_min) + 120; //fixed
        }
      }
    } else {
      if (range_max == min_val) {
        calculated_val = ((mid_val - max_val) * 600) / diff; //fixed
      } else {
        if (mid_val < range_max) {
          calculated_val = ((mid_val - max_val) * 60) / diff + 360; //fixed
        } else {
          if (mid_val < range_max) {
            calculated_val = ((min_val - mid_val) * 60) / diff + 240; //fixed
          } else {
            calculated_val = ((max_val - min_val) * 60) / (mid_val - range_min) + 120; //fixed
          }
        }
      }
    }
    calculated_val *= 10; //fixed
  }

  *out_result = calculated_val; //fixed
  while (*out_result < 0) {
    *out_result += 3600; //fixed
  }
  while (*out_result > 3599) {
    *out_result -= 3600; //fixed
  }

  *out_ratio = (diff * 255) / range_max; //fixed
  *out_max = range_max; //fixed
} //fixed
