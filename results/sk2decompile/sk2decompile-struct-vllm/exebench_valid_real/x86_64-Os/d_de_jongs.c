void func1(double *x) {
  double y = 0.0;
  int i;
  for (i = 0; i < 10000000; i++) {
    y += 0.00000000001;
  }
  *x = y;
}
