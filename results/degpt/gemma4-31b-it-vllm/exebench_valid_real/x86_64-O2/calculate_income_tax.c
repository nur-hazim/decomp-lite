undefined8 calculate_scaled_value(double input_value, double *result_output, double *constant_used)
{
  // Check if input value is negative; return error code 1 if true
  if (input_value < 0.0) {
    return 1;
  }

  // Check if input exceeds both defined threshold constants
  if ((THRESHOLD_LOW < input_value) && (THRESHOLD_HIGH < input_value)) {
    // Assign high-range constant to output parameter 3
    *constant_used = SCALE_FACTOR_HIGH;
    // Calculate result using high-range constant
    *result_output = input_value * SCALE_FACTOR_HIGH;
    return 0;
  }

  // Assign default/low-range constant to output parameter 3
  *constant_used = SCALE_FACTOR_LOW;
  // Calculate result using default/low-range constant
  *result_output = input_value * SCALE_FACTOR_LOW;
  return 0;
}
