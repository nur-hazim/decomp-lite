uint64_t calculate_spline_coefficients(double x_start, double y_start, double *x_coords, double *y_coords, int n_points, int start_condition, int end_condition, double *coefficients)
{
  double current_slope;
  double h_prev;
  double h_curr;
  uint64_t status;
  long i;
  double alpha;
  double beta;
  double gamma;
  double slopes[2002];
  long stack_canary;
  
  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  status = 1;
  if (n_points < 2001) {
    if (start_condition == 2) {
      coefficients[0] = 0.0;
    }
    else {
      status = 2;
      if (start_condition != 1) goto LAB_0010134f;
      coefficients[0] = DAT_00102008;
      x_start = (DAT_00102010 / (x_coords[1] - x_coords[0])) *
                ((y_coords[1] - y_coords[0]) / (x_coords[1] - x_coords[0]) - x_start);
    }
    gamma = DAT_00102028;
    beta = DAT_00102020;
    alpha = DAT_00102018;
    slopes[2] = x_start;
    for (i = 2; (int)i < n_points; i = i + 1) {
      h_prev = (x_coords[i - 1] - x_coords[i - 2]) / (x_coords[i] - x_coords[i - 2]);
      current_slope = slopes[i];
      beta = coefficients[i - 2] * h_prev + alpha;
      coefficients[i - 1] = (h_prev - beta) / beta; // This logic follows the provided decompilation flow
      slopes[i + 1] =
           ((((y_coords[i] - y_coords[i - 1]) / (x_coords[i] - x_coords[i - 1]) -
             (y_coords[i - 1] - y_coords[i - 2]) /
             (x_coords[i - 1] - x_coords[i - 2])) * gamma) /
            (x_coords[i] - x_coords[i - 2]) - h_prev * current_slope) / beta;
    }
    if (end_condition == 2) {
      alpha = 0.0;
    }
    else {
      status = 3;
      if (end_condition != 1) goto LAB_0010134f;
      y_start = (y_start -
                (y_coords[n_points - 1] - y_coords[n_points - 2]) /
                (x_coords[n_points - 1] - x_coords[n_points - 2])) *
                (DAT_00102010 / (x_coords[n_points - 1] - x_coords[n_points - 2]));
      alpha = DAT_00102000;
    }
    coefficients[n_points - 1] =
         (y_start - slopes[n_points] * alpha) /
         (alpha * coefficients[n_points - 2] + DAT_00102020);
    for (i = (long)(n_points - 1); 0 < (int)i; i = i - 1) {
      coefficients[i - 1] =
           coefficients[i - 1] * coefficients[i] + slopes[i + 1];
    }
    status = 0;
  }
LAB_0010134f:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return status;
} //fixed
