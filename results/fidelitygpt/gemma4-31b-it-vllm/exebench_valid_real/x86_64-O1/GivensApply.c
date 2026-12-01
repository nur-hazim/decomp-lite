void rotate_complex(double cos_theta, double sin_theta, double *real, double *imag)
{
  double temp_real;
  double temp_imag;
  
  temp_real = *real;
  temp_imag = *imag;
  *imag = temp_imag * cos_theta - temp_real * sin_theta;
  *real = temp_real * cos_theta + temp_imag * sin_theta;
} //fixed
