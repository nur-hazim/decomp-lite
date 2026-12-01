/**
 * Calculates the fractional part of a double-precision floating-point number.
 * 
 * @param param_1 The input value to process.
 * @return The difference between the input and its floor value.
 */
double get_fractional_part(double value)
{
  // Subtract the largest integer less than or equal to param_1 to get the remainder
  return value - floor(value);
}
