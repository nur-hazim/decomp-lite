undefined8 is_perfect_cube(long input_value)
{
  // Calculate the integer cube root of the input parameter
  long cube_root_approx = (long)round(cbrt((double)input_value));
  
  // Cube the result to check for precision loss or rounding errors
  cube_root_approx = cube_root_approx * cube_root_approx * cube_root_approx;
  
  // Return a packed 64-bit value: 
  // The lower byte is a boolean (1 if param_1 is a perfect cube, 0 otherwise)
  // The upper bytes contain the shifted value of the cubed result
  return CONCAT71((int7)((ulong)cube_root_approx >> 8), input_value == cube_root_approx);
}
