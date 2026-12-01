void complex_multiply(double real_factor, double imag_factor, double *real_part, double *imag_part)
{
  // Store current values of the output parameters
  double old_real = *real_part;
  double old_imag = *imag_part;

  // Calculate new value for param_4 (Cross-product/Imaginary part)
  *imag_part = old_imag * real_factor - old_real * imag_factor;

  // Calculate new value for param_3 (Dot-product/Real part)
  *real_part = old_real * real_factor + old_imag * imag_factor;
}
