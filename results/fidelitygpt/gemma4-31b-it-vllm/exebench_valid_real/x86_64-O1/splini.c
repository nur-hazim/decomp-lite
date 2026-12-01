void calculate_integral(double upper_limit, double *x_coords, long y_values_1, long y_values_2, int num_points, double *result)
{
  double current_sum;
  long i;
  double x_prev;
  double x_mid;
  double x_curr;
  double delta_x;
  double term_a;
  double term_b;

  if ((num_points < 2) || (upper_limit <= x_coords[0])) {
    current_sum = 0.0;
  }
  else {
    i = 1;
    current_sum = 0.0;
    x_prev = x_coords[0];
    do {
      x_mid = upper_limit;
      if ((i < num_points - 1) && (x_coords[i] <= upper_limit)) {
        x_mid = x_coords[i];
      }
      x_curr = x_coords[i];
      delta_x = x_curr - x_prev;
      term_a = (x_curr - x_mid) / delta_x;
      term_b = (x_mid - x_prev) / delta_x;
      
      double a2 = term_a * term_a;
      double b2 = term_b * term_b;

      current_sum = current_sum + ((((b2 * b2 * DAT_00102008 - b2 * DAT_00102010) *
                         ((double *)y_values_2)[i] //fixed
                        + (a2 * DAT_00102010 - (a2 * a2 + DAT_00102000) * DAT_00102008) *
                        ((double *)y_values_2)[i - 1]) * delta_x * delta_x) / DAT_00102018 +
                      (DAT_00102000 - a2) * ((double *)y_values_1)[i - 1] //fixed
                      * DAT_00102010 + b2 * ((double *)y_values_1)[i] //fixed
                      * DAT_00102010) * delta_x;
      i = i + 1;
      x_prev = x_curr;
    } while (i < num_points && x_curr < upper_limit);
  }
  *result = current_sum;
} //fixed
