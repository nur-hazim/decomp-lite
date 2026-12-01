double calculate_scaled_value(double input_value, double *result_value, double *scale_factor)

{
  double current_scale;
  
  if (input_value < 0.0) {
    return 1;
  }
  
  current_scale = 1.0; //fixed
  if ((100.0 < input_value) && (current_scale = 2.0, 200.0 < input_value)) { //fixed
    input_value = input_value * 0.5; //fixed
    *scale_factor = 0.5; //fixed
    *result_value = input_value;
    return 0;
  }
  
  *scale_factor = current_scale;
  *result_value = input_value * current_scale;
  return 0;
}
