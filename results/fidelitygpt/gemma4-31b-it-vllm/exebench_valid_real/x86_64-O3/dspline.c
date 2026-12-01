long solve_tridiagonal(double alpha, double beta, double *x, double *y, int n, int type_x, int type_y, double *z)
{
  double current_alpha;
  double gamma;
  double delta;
  long status;
  long stack_canary;
  double temp_alpha;
  double temp_gamma;
  double temp_delta;
  double alpha_stack[2002];

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  status = 1;

  if (n < 2001) {
    if (type_x == 2) {
      z[0] = 0.0;
    }
    else {
      status = 2;
      if (type_x != 1) goto ERROR_EXIT;
      z[0] = DAT_00102008;
      current_alpha = (DAT_00102010 / (x[1] - x[0])) * ((y[1] - y[0]) / (x[1] - x[0]) - alpha);
    }

    delta = DAT_00102028;
    gamma = DAT_00102020;
    temp_delta = DAT_00102018;
    alpha_stack[1] = current_alpha;

    if (n > 2) {
      temp_gamma = z[0];
      for (int i = 0; i < n - 2; i++) {
        temp_alpha = (x[i + 1] - x[i]) / (x[i + 2] - x[i]);
        temp_delta = temp_gamma * temp_alpha + temp_delta;
        temp_gamma = (temp_alpha - gamma) / temp_delta;
        z[i + 1] = temp_gamma;
        
        double x_next = x[i + 1];
        current_alpha = ((((y[i + 2] - y[i + 1]) / (x[i + 2] - x_next) - (y[i + 1] - y[i]) / (x_next - x[i])) * delta) / (x[i + 2] - x[i]) - temp_alpha * current_alpha) / temp_delta;
        alpha_stack[i + 2] = current_alpha;
      }
    }

    if (type_y == 2) {
      temp_delta = 0.0;
    }
    else {
      status = 3;
      if (type_y != 1) goto ERROR_EXIT;
      beta = (beta - (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2])) * (DAT_00102010 / (x[n - 1] - x[n - 2]));
      temp_delta = DAT_00102000;
    }

    temp_gamma = (beta - alpha_stack[n - 1] * temp_delta) / (temp_delta * z[n - 2] + gamma);
    z[n - 1] = temp_gamma;

    for (int i = n - 1; i > 0; i--) {
      temp_gamma = temp_gamma * z[i - 1] + alpha_stack[i];
      z[i - 1] = temp_gamma;
    }
    status = 0;
  }

ERROR_EXIT:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return status;
} //fixed
