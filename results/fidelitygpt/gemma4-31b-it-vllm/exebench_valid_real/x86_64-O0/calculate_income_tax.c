int calculate_scaled_value(double input_value, double *result_scaled, double *result_coefficient)
{
  if ((input_value < 0.0) || (MAX_THRESHOLD_1 < input_value)) {
    if ((input_value <= MAX_THRESHOLD_1) || (MAX_THRESHOLD_2 < input_value)) {
      if (input_value <= MAX_THRESHOLD_2) {
        return 1;
      }
      *result_coefficient = COEFFICIENT_3; //fixed
    }
    else {
      *result_coefficient = COEFFICIENT_2; //fixed
    }
  }
  else {
    *result_coefficient = COEFFICIENT_1; //fixed
  }
  *result_scaled = (*result_coefficient) * input_value;
  return 0;
}
