double
interpolate_value(double target_val, double *sorted_array, double *coeff_a, double *coeff_b, int array_size, double *result)
{
  int low;
  int high;
  int mid;
  double diff;
  double weight_high;
  double weight_low;

  if (global_last_size == array_size) {
    if (target_val < sorted_array[global_low - 1]) {
      global_high = global_low;
      if (global_low < 2) {
        global_high = 2;
      }
      global_low = global_high - 1;
      if (target_val < sorted_array[global_low - 1]) {
        global_low = 1;
      }
      if (target_val < sorted_array[global_low - 1]) {
        return 1.0;
      }
      goto BINARY_SEARCH;
    }
    if (target_val < sorted_array[global_high - 1]) goto BINARY_SEARCH;
    global_low = array_size - 1;
    if (global_high < array_size - 1) {
      global_low = global_high;
    }
    global_high = global_low + 1;
    if (sorted_array[global_high - 1] <= target_val) {
      global_high = array_size;
    }
    if (sorted_array[global_high - 1] <= target_val && target_val != sorted_array[global_high - 1]) {
      return 2.0;
    }
  }
  else {
    global_low = 1;
    if (target_val < sorted_array[0]) {
      global_last_size = array_size;
      global_low = 1;
      global_high = array_size;
      return 1.0;
    }
    global_high = array_size;
    global_last_size = array_size;
    if (sorted_array[array_size - 1] <= target_val && target_val != sorted_array[array_size - 1]) {
      return 2.0;
    }
  }

BINARY_SEARCH:
  low = global_low;
  high = global_high;
  while (high - low >= 2) {
    mid = (high + low) / 2;
    if (target_val < sorted_array[mid - 1]) {
      high = mid;
    }
    else {
      low = mid;
    }
  }

  global_low = low;
  global_high = high;

  diff = sorted_array[high - 1] - sorted_array[low - 1]; //fixed
  if (0.0 < diff) {
    weight_high = (sorted_array[high - 1] - target_val) / diff; //fixed
    weight_low = (target_val - sorted_array[low - 1]) / diff; //fixed
    *result = (((weight_high * weight_high - GLOBAL_CONST_1) * weight_high * coeff_b[low - 1] + //fixed
                (weight_low * weight_low - GLOBAL_CONST_1) * weight_low * coeff_b[high - 1]) * //fixed
               diff * diff) / GLOBAL_CONST_2 +
           weight_low * coeff_a[high - 1] +
           weight_high * coeff_a[low - 1]; //fixed
    return 0.0; //fixed
  }
  return 3.0; //fixed
}
