void split_double_to_time(double input_value, int *out_integer_part, int *out_fractional_part)
{
  // Handle negative input values by returning error indicators
  if (input_value < 0.0) {
    *out_integer_part = -1;
    *out_fractional_part = -1;
    return;
  }

  // Extract the integer part of the double
  *out_integer_part = (int)input_value;
  
  // Convert the fractional part to a scaled integer representation
  *out_fractional_part = (int)((input_value - (double)(int)input_value) * SCALE_FACTOR + ROUNDING_OFFSET);

  // Handle rounding overflow: if fractional part reaches the limit (60), 
  // increment integer part and reset fractional part to 0
  if (*out_fractional_part == 0x3c) {
    *out_integer_part += 1;
    *out_fractional_part = 0;
  }
}
