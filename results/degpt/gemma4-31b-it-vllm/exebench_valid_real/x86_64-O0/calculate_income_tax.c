undefined8 calculate_tiered_rate(double input_value, double *result, double *selected_rate)
{
  // Validate input: return error if param_1 is negative
  if (input_value < 0.0) {
    return 1;
  }

  // Determine the multiplier based on the value of param_1 (tiered lookup)
  if (input_value <= TIER_1_THRESHOLD) {
    *selected_rate = TIER_1_RATE; // Assign first tier rate
  } else if (input_value <= TIER_2_THRESHOLD) {
    *selected_rate = TIER_2_RATE; // Assign second tier rate
  } else {
    *selected_rate = DEFAULT_RATE; // Assign default/highest tier rate
  }

  // Calculate final result: multiply the selected rate by the input value
  *result = *selected_rate * input_value;

  return 0; // Return success
}
