void rotate_point(double cos_theta, double sin_theta, double *x, double *y)
{
  // Store current values of the output parameters
  double old_x = *x;
  double old_y = *y;

  // Calculate new value for param_4: (y * cos - x * sin)
  *y = old_y * cos_theta - old_x * sin_theta;

  // Calculate new value for param_3: (x * cos + y * sin)
  *x = old_x * cos_theta + old_y * sin_theta;
}
