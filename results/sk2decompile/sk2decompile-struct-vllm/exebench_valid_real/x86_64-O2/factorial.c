void _fill_factorial(double *factorial) {
  int i;
  double f = 1.0;
  factorial[0] = 1.0;
  for (i = 1; i <= 20; i++) {
    f *= i;
    factorial[i] = f;
  }
}
