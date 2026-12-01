undefined8
interpolate_value(double target_x, double *x_coords, long y_coords, long slopes, int num_elements, double *result_y)
{
  int temp_index;

  // Check if the current search range/state is consistent with previous calls
  if (num_elements == last_num_elements) {
    // Check if the target value is beyond the current upper bound
    if (x_coords[(long)lower_bound - 1] <= target_x) {
      temp_index = lower_bound;
      if (x_coords[(long)upper_bound - 1] <= target_x) {
        temp_index = upper_bound;
        if (num_elements - 1 <= upper_bound) {
          temp_index = num_elements - 1;
        }
        upper_bound = temp_index + 1;
        if (x_coords[(long)upper_bound - 1] <= target_x) {
          upper_bound = num_elements;
        }
        if (x_coords[(long)upper_bound - 1] < target_x) {
          lower_bound = temp_index;
          return 2; // Target is out of bounds (too high)
        }
      }
    }
    else {
      // Reset and adjust bounds if target is lower than current lower bound
      upper_bound = lower_bound;
      if (lower_bound < 2) {
        upper_bound = 2;
      }
      lower_bound = upper_bound - 1;
      if (target_x < x_coords[(long)lower_bound - 1]) {
        lower_bound = 1;
      }
      if (target_x < x_coords[(long)lower_bound - 1]) {
        return 1; // Target is out of bounds (too low)
      }
    }
  }
  else {
    // Initialize bounds for a new data set or size change
    lower_bound = 1;
    if (target_x < *x_coords) {
      last_num_elements = num_elements;
      upper_bound = num_elements;
      return 1; // Target is below the first element
    }
    temp_index = lower_bound;
    upper_bound = num_elements;
    last_num_elements = num_elements;
    if (x_coords[(long)num_elements - 1] < target_x) {
      lower_bound = 1;
      return 2; // Target is above the last element
    }
  }

  // Binary search to find the interval [DAT_00104010, DAT_00104014] containing param_1
  while (1 < upper_bound - lower_bound) {
    int mid = (lower_bound + upper_bound) / 2;
    if (target_x < x_coords[(long)mid - 1]) {
      upper_bound = mid;
    } else {
      lower_bound = mid;
    }
  }

  // Calculate the difference between the two bounding x-values
  double x_diff = x_coords[(long)upper_bound - 1] - x_coords[(long)lower_bound - 1];
  if (0.0 < x_diff) {
    // Calculate normalized weights for interpolation
    double weight_upper = (x_coords[(long)upper_bound - 1] - target_x) / x_diff;
    double weight_lower = (target_x - x_coords[(long)lower_bound - 1]) / x_diff;
    
    // Perform cubic Hermite or spline interpolation to find the value at param_1
    *result_y = (x_diff * x_diff *
               ((weight_upper * weight_upper - spline_coeff_1) * weight_upper *
                *(double *)(slopes - 8 + (long)lower_bound * 8) +
               *(double *)(slopes - 8 + (long)upper_bound * 8) *
               (weight_lower * weight_lower - spline_coeff_1) * weight_lower)) / spline_coeff_2 +
               *(double *)(y_coords - 8 + (long)lower_bound * 8) * weight_upper +
               *(double *)(y_coords - 8 + (long)upper_bound * 8) * weight_lower;
    return 0; // Success
  }
  return 3; // Error: Division by zero or invalid interval
}
