void sub_112e(double *a, double *b) {
  double t;
  if (*a > *b) {
    t = *a;
    *a = *b;
    *b = t;
  }
}
