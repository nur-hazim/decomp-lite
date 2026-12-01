void calculate_integral(double target_val, double *array_x, double *array_y, double *array_z, int size, double *result)
{
  double integral_sum;
  double diff_x;
  double weight_low;
  double weight_high;
  int prev_idx;
  int curr_idx;
  double current_target;

  integral_sum = 0.0;
  prev_idx = 0;
  for (curr_idx = 1; (array_x[prev_idx] < target_val && curr_idx < size); curr_idx++) {
    current_target = target_val;
    if ((curr_idx < size - 1) && (array_x[curr_idx] <= target_val)) {
      current_target = array_x[curr_idx];
    }
    diff_x = array_x[curr_idx] - array_x[prev_idx];
    weight_high = (array_x[curr_idx] - current_target) / diff_x;
    weight_low = (current_target - array_x[prev_idx]) / diff_x;
    
    weight_high = weight_high * weight_high;
    weight_low = weight_low * weight_low;

    integral_sum = integral_sum + (diff_x * (
                  (array_z[curr_idx] * ((weight_low * weight_low) / 2.0 - weight_low / 1.0) + 
                   (array_z[prev_idx] * (weight_high * weight_high / 2.0 + weight_high / 1.0))) * diff_x * diff_x / 6.0 + 
                  (array_y[prev_idx] * (1.0 - weight_high)) / 1.0 + 
                  (array_y[curr_idx] * weight_low) / 1.0)); //fixed
    prev_idx = prev_idx + 1;
  }
  *result = integral_sum;
} //fixed
