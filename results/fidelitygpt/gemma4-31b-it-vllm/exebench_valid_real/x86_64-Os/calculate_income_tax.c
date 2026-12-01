int calculate_scaled_value(double input_value, double *result_scaled, double *result_factor)
{
  double factor;
  
  if (0.0 <= input_value) {
    factor = DEFAULT_FACTOR; 
    if ((THRESHOLD_LOW < input_value) && (THRESHOLD_HIGH < input_value)) {
      factor = HIGH_FACTOR;
    } else if (THRESHOLD_LOW < input_value) {
      factor = MID_FACTOR;
    }
    *result_factor = factor;
    *result_scaled = input_value * factor;
    return 0;
  }
  return 1;
} //fixed
