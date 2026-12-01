void calculate_integral(double target_val, double *x_coords, double *y_coords, double *z_coords, int num_elements, double *result)
{
  double total_sum = 0.0;
  int i = 1;

  while (i < num_elements) {
    double x_prev = x_coords[i - 1];
    if (target_val <= x_prev) break;

    double x_curr = x_coords[i];
    double x_interp = target_val;

    if (i < num_elements - 1 && x_curr <= target_val) {
      x_interp = x_curr;
    }

    double dx = x_curr - x_prev;
    double t_curr = (x_curr - x_interp) / dx;
    double t_prev = (x_interp - x_prev) / dx;
    
    double t_curr_sq = t_curr * t_curr;
    double t_prev_sq = t_prev * t_prev;

    total_sum += ((((t_curr_sq * DAT_00102010 - (t_curr_sq * t_curr_sq + DAT_00102000) * DAT_00102008) * z_coords[i - 1] +
                    (t_prev_sq * t_prev_sq * DAT_00102008 - t_prev_sq * DAT_00102010) * z_coords[i]) * dx * dx) / DAT_00102018 +
                   t_prev * y_coords[i] * DAT_00102010 +
                   y_coords[i - 1] * (DAT_00102000 - t_curr_sq) * DAT_00102010) * dx;
    
    i++;
  }
  *result = total_sum;
} //fixed
