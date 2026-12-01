undefined8 calculate_scaled_value(double input_value, double *scaled_result, double *selected_multiplier)
{
  // Check if the input value is non-negative
  if (input_value >= 0.0) {
    // Default multiplier value
    double multiplier = DEFAULT_MULTIPLIER;

    // Determine multiplier based on threshold ranges
    if (input_value > THRESHOLD_LOW) {
      multiplier = MULTIPLIER_MID;
      if (input_value > THRESHOLD_HIGH) {
        multiplier = MULTIPLIER_HIGH;
      }
    }

    // Store the selected multiplier in the output pointer
    *selected_multiplier = multiplier;
    // Calculate the scaled result and store it in the output pointer
    *scaled_result = input_value * multiplier;
    
    return 0; // Success
  }
  return 1; // Error: negative input
}
