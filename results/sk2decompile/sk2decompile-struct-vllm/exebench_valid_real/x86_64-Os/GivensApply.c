void FUN_0010112c(double d, double e, double *a, double *b) {
  double c;
  c = *a;
  *a = *a * d + *b * e;
  *b = *b * d - c * e;
}
