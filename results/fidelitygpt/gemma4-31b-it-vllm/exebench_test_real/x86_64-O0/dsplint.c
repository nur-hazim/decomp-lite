int interpolate_value(double target_x, double *x_coords, long y_vals_low, long y_vals_high, int num_elements, double *result)
{
  int low_idx;
  int high_idx;
  int mid_idx;
  double range_x;
  double weight_high;
  double weight_low;
  
  if (num_elements == g_last_num_elements) {
    if (x_coords[g_high_idx - 1] <= target_x) {
      low_idx = g_low_idx;
      if (x_coords[g_high_idx - 1] <= target_x) {
        low_idx = g_high_idx;
        if (num_elements - 1 <= g_high_idx) {
          low_idx = num_elements - 1;
        }
        g_high_idx = low_idx + 1;
        if (x_coords[g_high_idx - 1] <= target_x) {
          g_high_idx = num_elements;
        }
        if (x_coords[g_high_idx - 1] < target_x) {
          g_low_idx = low_idx;
          return 2;
        }
      }
    }
    else {
      g_high_idx = g_low_idx;
      if (g_low_idx < 2) {
        g_high_idx = 2;
      }
      g_low_idx = g_high_idx - 1;
      if (target_x < x_coords[g_low_idx - 1]) {
        g_low_idx = 1;
      }
      if (target_x < x_coords[g_low_idx - 1]) {
        return 1;
      }
    }
  }
  else {
    g_low_idx = 1;
    if (target_x < *x_coords) {
      g_last_num_elements = num_elements;
      g_low_idx = 1;
      g_high_idx = num_elements;
      return 1;
    }
    g_high_idx = num_elements;
    g_last_num_elements = num_elements;
    if (x_coords[num_elements - 1] < target_x) {
      g_low_idx = 1;
      return 2;
    }
  }

  while (1 < g_high_idx - g_low_idx) {
    mid_idx = (g_low_idx + g_high_idx) / 2;
    if (target_x < x_coords[mid_idx - 1]) {
      g_high_idx = mid_idx;
    }
    else {
      g_low_idx = mid_idx;
    }
  }

  range_x = x_coords[g_high_idx - 1] - x_coords[g_low_idx - 1];
  if (0.0 < range_x) {
    weight_high = (x_coords[g_high_idx - 1] - target_x) / range_x;
    weight_low = (target_x - x_coords[g_low_idx - 1]) / range_x;
    
    *result = (range_x * range_x *
               ((weight_high * weight_high - g_coeff_a) * weight_high *
                ((double *)y_vals_high)[g_low_idx - 1] +
               ((double *)y_vals_high)[g_high_idx - 1] *
               (weight_low * weight_low - g_coeff_a) * weight_low)) / g_coeff_b +
               ((double *)y_vals_low)[g_low_idx - 1] * weight_high +
               ((double *)y_vals_low)[g_high_idx - 1] * weight_low;
    return 0;
  }
  else {
    return 3;
  }
} //fixed
