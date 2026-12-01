void update_state(double coeff_a, double coeff_b, double *state_x, double *state_y)
{
  // Store current values of the output parameters
  double prev_x = *state_x;
  double prev_y = *state_y;

  // Calculate new value for param_4 using a XOR operation on the bit-representation of param_3
  *state_y = prev_y * coeff_a + (double)((ulong)prev_x ^ XOR_MASK) * coeff_b;
  
  // Calculate new value for param_3 based on a linear combination of the original values
  *state_x = prev_y * coeff_b + prev_x * coeff_a;
}
