int calculate_spline_coefficients(double x_start, double y_start, double *x_coords, double *y_coords, int n, int mode, int type, double *coeffs)
{
  double alpha;
  double beta;
  double gamma;
  double delta;
  double h;
  double temp_val;
  long stack_canary;
  double local_buffer[2001];

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  int status = 1;

  if (n > 2000) goto ERROR_EXIT;

  if (mode == 2) {
    coeffs[0] = 0.0;
  }
  else {
    status = 2;
    if (mode != 1) goto ERROR_EXIT;
    coeffs[0] = DAT_00102008; //fixed
    x_start = (DAT_00102010 / (x_coords[1] - x_coords[0])) *
              ((y_coords[1] - y_coords[0]) / (x_coords[1] - x_coords[0]) - x_start); //fixed
  }

  delta = DAT_00102028; //fixed
  beta = DAT_00102020; //fixed
  gamma = DAT_00102018; //fixed
  local_buffer[0] = x_start;

  if (n < 3) {
    if (type != 2) {
      status = 3;
      if (type != 1) goto ERROR_EXIT;
      y_start = (y_start - (y_coords[n - 1] - y_coords[n - 2]) / (x_coords[n - 1] - x_coords[n - 2])) *
                (DAT_00102010 / (x_coords[n - 1] - x_coords[n - 2])); //fixed
      gamma = DAT_00102000; //fixed
    } else {
      gamma = 0.0;
    }
    coeffs[n - 1] = (y_start - gamma * local_buffer[n - 2]) / (gamma * coeffs[n - 2] + beta); //fixed
    if (n - 1 < 1) {
      status = 0;
      goto ERROR_EXIT;
    }
  }
  else {
    for (int i = 0; i < n - 2; i++) {
      h = (x_coords[i + 1] - x_coords[i]) / (x_coords[i + 2] - x_coords[i]); //fixed
      temp_val = h * coeffs[i] + gamma; //fixed
      coeffs[i + 1] = (h - beta) / temp_val; //fixed
      local_buffer[i + 1] = ((((y_coords[i + 2] - y_coords[i + 1]) / (x_coords[i + 2] - x_coords[i + 1]) -
                               (y_coords[i + 1] - y_coords[i]) / (x_coords[i + 1] - x_coords[i])) * delta) /
                              (x_coords[i + 2] - x_coords[i]) - h * local_buffer[i]) / temp_val; //fixed
    }

    if (type != 2) {
      status = 3;
      if (type != 1) goto ERROR_EXIT;
      y_start = (y_start - (y_coords[n - 1] - y_coords[n - 2]) / (x_coords[n - 1] - x_coords[n - 2])) *
                (DAT_00102010 / (x_coords[n - 1] - x_coords[n - 2])); //fixed
      gamma = DAT_00102000; //fixed
      coeffs[n - 1] = (y_start - gamma * local_buffer[n - 2]) / (gamma * coeffs[n - 2] + beta); //fixed
    } else {
      coeffs[n - 1] = (y_start - local_buffer[n - 2] * 0.0) / (coeffs[n - 2] * 0.0 + beta); //fixed
    }
  }

  for (int j = n - 2; j > 0; j--) {
    coeffs[j - 1] = coeffs[j - 1] * coeffs[j] + local_buffer[j]; //fixed
  }
  status = 0;

ERROR_EXIT:
  if (stack_canary == *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    return status;
  }
  __stack_chk_fail(); //fixed
}
