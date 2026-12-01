undefined8 calculate_scaled_value(double input_value, double *scaled_result, double *range_constant)
{
  // Check if input value is negative
  if (input_value < 0.0) {
    return 1; // Return error code for negative input
  }

  // Check if input exceeds both defined threshold constants
  if ((THRESHOLD_LOW < input_value) && (THRESHOLD_HIGH < input_value)) {
    *range_constant = HIGH_RANGE_FACTOR;            // Assign high-range constant to output 3
    *scaled_result = input_value * HIGH_RANGE_FACTOR;  // Calculate scaled value using high-range constant
    return 0;                          // Return success
  }

  // Default case for values within or below thresholds
  *range_constant = LOW_RANGE_FACTOR;            // Assign low-range constant to output 3
  *scaled_result = input_value * LOW_RANGE_FACTOR;  // Calculate scaled value using low-range constant
  return 0;                           // Return success
}
