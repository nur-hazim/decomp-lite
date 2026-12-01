void _init_factorial(double *factorial) {
  int i;
  factorial[0] = 1.0;
  for (i = 1; i < 21; i++) {
    factorial[i] = factorial[i - 1] * i;
  }
}
