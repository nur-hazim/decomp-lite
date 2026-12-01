int sub_10f9(double t, double *y, double *ydot)
{
  double ydot_tmp;
  if (t >= 0.0) {
    if (t <= 1.0) {
      ydot_tmp = 1.0;
    } else {
      if (t <= 2.0) {
        ydot_tmp = -1.0;
      } else {
        ydot_tmp = 0.0;
      }
    }
  } else {
    return 1;
  }
  *y = t * ydot_tmp;
  *ydot = ydot_tmp;
  return 0;
}
