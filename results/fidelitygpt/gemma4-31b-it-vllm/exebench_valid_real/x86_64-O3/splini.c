void calculate_integral(double target_x, double *x_array, double *y_array, double *z_array, int n_points, double *result)
{
  double current_x;
  double next_x;
  double dx;
  double weight_a;
  double weight_b;
  double integral_sum = 0.0;
  int i = 1;

  if ((1 < n_points) && (x_array[0] < target_x)) {
    double z_val = z_array[0];
    double y_val = y_array[0];
    double prev_x = x_array[0];

    do {
      next_x = x_array[i];
      double x_limit = target_x;
      if ((i < n_points - 1) && (next_x <= target_x)) {
        x_limit = next_x;
      }
      
      dx = next_x - prev_x;
      weight_a = (next_x - x_limit) / dx;
      weight_b = (x_limit - prev_x) / dx;
      
      double term_a = weight_a * weight_a;
      double term_b = weight_b * weight_b;
      
      double val_y = (1.0 - term_a) * y_val; //fixed I2
      y_val = y_array[i];
      
      double val_z = (term_a * 2.0 - (term_a * term_a + 1.0) * 0.5) * z_val; //fixed I2
      z_val = z_array[i];
      
      integral_sum = integral_sum + ((((term_b * term_b * 0.5 - term_b * 2.0) * z_val + val_z) * dx * dx) / 3.0 + //fixed I2
                                    term_b * y_val * 2.0 + val_y * 2.0) * dx; //fixed I2
      
      prev_x = next_x;
      i++;
    } while (i < n_points && next_x < target_x);
    
    *result = integral_sum;
    return; //fixed I5
  }
  *result = 0.0;
  return; //fixed I5
}
