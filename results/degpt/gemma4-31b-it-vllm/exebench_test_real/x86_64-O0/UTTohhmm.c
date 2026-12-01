void split_decimal_to_time(double input_value, int *integer_part, int *fractional_part)
{
  // Check if the input value is non-negative
  if (input_value >= 0.0) {
    // Extract the integer part of the double
    *integer_part = (int)input_value;
    
    // Calculate the fractional part scaled by a constant and offset by a base value
    *fractional_part = (int)(OFFSET_VALUE + (input_value - *integer_part) * SCALE_FACTOR);
    
    // Handle overflow/rounding: if the fractional part reaches the limit (60), 
    // increment the integer part and reset the fractional part to 0
    if (*fractional_part == 0x3c) {
      *integer_part += 1;
      *fractional_part = 0;
    }
  }
  else {
    // Set error or sentinel values for negative inputs
    *integer_part = -1;
    *fractional_part = -1;
  }
}
