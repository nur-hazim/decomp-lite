undefined8 is_perfect_cube_packed(long input_value)
{
  // Calculate the nearest integer cube root of the input
  long cube_root_approx = (long)round(cbrt((double)input_value));
  
  // Cube the result to check for precision loss or rounding
  cube_root_approx = cube_root_approx * cube_root_approx * cube_root_approx;
  
  // Return a packed value: 
  // - The lower byte is a boolean (1 if param_1 is a perfect cube, 0 otherwise)
  // - The upper bytes contain the shifted value of the cubed result
  return CONCAT71((int7)((ulong)cube_root_approx >> 8), cube_root_approx == input_value);
}
