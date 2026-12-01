void func1(double *x) {
  double sum = 0.0;
  int i;
  for (i = 0; i < 16; i++) {
    sum += 1.0;
  }
  *x = sum;
}
