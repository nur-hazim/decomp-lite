void split_decimal_to_units(double input_value, int *integer_part, int *fractional_part)
{
  // Handle negative input values as error cases
  if (input_value < 0.0) {
    *integer_part = -1;
    *fractional_part = -1;
    return;
  }

  // Extract the integer part of the double
  *integer_part = (int)input_value;
  
  // Calculate the fractional part and scale it using constants (likely converting to a specific base/unit)
  *fractional_part = (int)((input_value - (double)(int)input_value) * SCALE_FACTOR + ROUNDING_OFFSET);

  // Handle rounding overflow (e.g., if fractional part reaches 60, increment integer part and reset fraction)
  if (*fractional_part == 0x3c) {
    *integer_part += 1;
    *fractional_part = 0;
  }
}
