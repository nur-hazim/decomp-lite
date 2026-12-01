void _init_data(double *data) {
  int i;
  double a = 0.0;
  double b = 1.0;
  for (i = 0; i < 100; i++) {
    data[400 * i] = a + b * i;
  }
}
