void sub_1160(double *a, double *b) {
  double t;
  if (*a > *b) {
    t = *a;
    *a = *b;
    *b = t;
  }
}
