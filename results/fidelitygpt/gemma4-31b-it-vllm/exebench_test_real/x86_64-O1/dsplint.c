int
calculate_interpolation(double x_val, double *x_array, long y_coeffs_low, long y_coeffs_high, int array_size, double *result)
{
  int low_idx;
  int high_idx;
  int mid_idx;
  double diff_x;
  double weight_high;
  double weight_low;

  if (g_last_size == array_size) {
    if (x_array[g_high_idx - 1] <= x_val) {
      if (x_array[g_low_idx - 1] <= x_val) {
        g_high_idx = array_size - 1;
        if (g_low_idx < array_size - 1) {
          g_high_idx = g_low_idx;
        }
        g_low_idx = g_high_idx + 1;
        if (x_array[g_low_idx - 1] <= x_val) {
          g_low_idx = array_size;
        }
        if (x_array[g_low_idx - 1] <= x_val && x_val != x_array[g_low_idx - 1]) {
          return 2;
        }
      }
    }
    else {
      g_low_idx = 2;
      if (1 < g_high_idx) {
        g_low_idx = g_high_idx;
      }
      g_high_idx = g_low_idx - 1;
      if (x_val < x_array[g_high_idx - 1]) {
        g_high_idx = 1;
      }
      if (x_val < x_array[g_high_idx - 1]) {
        return 1;
      }
    }
  }
  else {
    g_high_idx = 1;
    if (x_val < x_array[0]) {
      g_low_idx = array_size;
      g_high_idx = 1;
      g_last_size = array_size;
      return 1;
    }
    g_low_idx = array_size;
    g_last_size = array_size;
    if (x_array[array_size - 1] <= x_val && x_val != x_array[array_size - 1]) {
      g_high_idx = 1;
      return 2;
    }
  }

  low_idx = g_high_idx;
  high_idx = g_low_idx;
  if (1 < high_idx - low_idx) {
    do {
      mid_idx = (high_idx + low_idx) / 2;
      if (x_array[mid_idx - 1] <= x_val) {
        low_idx = mid_idx;
      }
      else {
        high_idx = mid_idx;
      }
    } while (1 < high_idx - low_idx);
    g_high_idx = low_idx;
    g_low_idx = high_idx;
  }

  diff_x = x_array[high_idx - 1] - x_array[low_idx - 1];
  if (diff_x <= 0.0) {
    return 3;
  }
  else {
    weight_high = (x_array[high_idx - 1] - x_val) / diff_x;
    weight_low = (x_val - x_array[low_idx - 1]) / diff_x;
    *result = (((weight_high * weight_high - G_CUBIC_CONST) * weight_high * ((double *)y_coeffs_high)[low_idx - 1] + 
                (weight_low * weight_low - G_CUBIC_CONST) * weight_low * ((double *)y_coeffs_high)[high_idx - 1]) * 
               diff_x * diff_x) / G_DIVISOR + 
               weight_low * ((double *)y_coeffs_low)[high_idx - 1] + 
               weight_high * ((double *)y_coeffs_low)[low_idx - 1];
    return 0;
  }
} //fixed
