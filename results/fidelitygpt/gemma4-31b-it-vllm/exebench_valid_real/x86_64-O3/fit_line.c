int calculate_linear_regression(double *x, double *y, unsigned int n, double *slope, double *intercept)
{
  double sum_x = 0.0;
  double sum_x2 = 0.0;
  double sum_y = 0.0;
  double sum_xy = 0.0;
  double x_val, y_val;
  unsigned int i;
  long offset;

  if (n < 1) {
    sum_x = 0.0;
    sum_x2 = 0.0;
    sum_y = 0.0;
    sum_xy = 0.0;
    goto CALC_FINAL;
  }

  if (n == 1) {
    sum_x = 0.0;
    sum_x2 = 0.0;
    sum_y = 0.0;
    sum_xy = 0.0;
    i = 0;
    goto LOOP_TAIL;
  } else {
    sum_x = 0.0;
    sum_x2 = 0.0;
    sum_y = 0.0;
    sum_xy = 0.0;
    offset = 0;
    do {
      x_val = x[offset / 8]; //fixed I1
      double x_next = x[(offset / 8) + 1]; //fixed I1
      y_val = y[offset / 8]; //fixed I1
      double y_next = y[(offset / 8) + 1]; //fixed I1

      sum_x = sum_x + x_val + x_next; //fixed I4
      sum_x2 = sum_x2 + (x_val * x_val) + (x_next * x_next); //fixed I4
      sum_y = sum_y + y_val + y_next; //fixed I1, I4
      sum_xy = sum_xy + (x_val * y_val) + (x_next * y_next); //fixed I1, I4
      
      offset = offset + 16;
    } while (offset != (unsigned long)(n >> 1) << 4);

    if ((n & 1) != 0) {
      i = n & 0xfffffffe; //fixed I4
      goto LOOP_TAIL;
    }
  }

LOOP_TAIL:
  x_val = x[i / 8]; //fixed I1
  sum_x = sum_x + x_val;
  sum_x2 = sum_x2 + x_val * x_val;
  y_val = y[i / 8]; //fixed I1
  sum_y = sum_y + y_val;
  sum_xy = sum_xy + y_val * x_val; //fixed I4

CALC_FINAL:
  double denominator = (double)n * sum_x2 - (sum_x * sum_x); //fixed I4
  if (denominator != 0.0) {
    *slope = (sum_x2 * sum_y - sum_x * sum_xy) / denominator; //fixed I4
    *intercept = ((double)n * sum_xy - sum_x * sum_y) / denominator; //fixed I4
    return 0;
  }
  return -1; //fixed I5
}
