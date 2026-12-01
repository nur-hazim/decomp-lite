undefined8 check_perfect_cube(long input_value)
{
  // Calculate the integer cube root of the input parameter
  long cube_root_approx = (long)round(cbrt((double)input_value));
  
  // Cube the result to check for precision loss or rounding errors
  cube_root_approx = cube_root_approx * cube_root_approx * cube_root_approx;
  
  // Return a packed value: 
  // - The boolean result of (lVar1 == param_1) in the lowest byte
  // - The shifted value of lVar1 in the upper bytes
  return CONCAT71((int7)((ulong)cube_root_approx >> 8), cube_root_approx == input_value);
}
