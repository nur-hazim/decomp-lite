void split_double_to_parts(double input_value, int *integer_part, int *fractional_part)
{
  // Handle negative input values as error cases
  if (input_value < 0.0) {
    *integer_part = -1;
    *fractional_part = -1;
    return;
  }

  // Extract the integer part of the double
  *integer_part = (int)input_value;
  
  // Calculate the fractional part and scale it using predefined constants
  *fractional_part = (int)((input_value - (double)(int)input_value) * SCALE_FACTOR + ROUNDING_OFFSET);

  // Handle rounding overflow (e.g., if scaled fraction reaches 60)
  if (*fractional_part == 0x3c) {
    *integer_part += 1; // Increment integer part
    *fractional_part = 0;  // Reset fractional part to zero
  }
}
