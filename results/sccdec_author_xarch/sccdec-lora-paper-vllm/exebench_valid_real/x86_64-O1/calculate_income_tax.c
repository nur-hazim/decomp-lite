 int sub_10f9(double t, double x[], double dx[], int n) {
  double a;
  if (t >= 0.0) {
    if (t <= 1.0) {
      a = 1.0;
    } else if (t <= 2.0) {
      a = 0.5;
    } else {
      a = 0.25;
    }
  } else {
    return 1;
  }
  dx[0] = a;
  x[0] = a * t;
  return 0;
}
