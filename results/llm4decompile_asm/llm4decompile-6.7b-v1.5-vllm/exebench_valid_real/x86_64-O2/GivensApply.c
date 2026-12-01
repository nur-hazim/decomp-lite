void sub_1160(double *a, double *b, double c, double d) {
  double e = *a * c;
  double f = *b * d;
  *b = *a * d - *b * c;
  *a = e + f;
}
