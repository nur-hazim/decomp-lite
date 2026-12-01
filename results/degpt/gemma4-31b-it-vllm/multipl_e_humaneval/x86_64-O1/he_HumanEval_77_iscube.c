undefined8 is_perfect_cube(long input_value)
{
  // Calculate the integer cube root of the input parameter
  long root_estimate = (long)round(cbrt((double)input_value));
  
  // Cube the result to check for precision loss or rounding errors
  root_estimate = root_estimate * root_estimate * root_estimate;
  
  // Return a packed value: 
  // - The lower byte is a boolean indicating if param_1 is a perfect cube
  // - The upper bytes contain the shifted value of the cubed result
  return CONCAT71((int7)((ulong)root_estimate >> 8), root_estimate == input_value);
}
