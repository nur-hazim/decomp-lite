void rotate_vector(double cos_theta, double sin_theta, double *x, double *y)
{
  double old_x = *x;
  double old_y = *y;
  
  *y = old_y * cos_theta - old_x * sin_theta;
  *x = old_x * cos_theta + old_y * sin_theta;
} //fixed
