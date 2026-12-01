void init_array(double *a) {
  int i, j;
  double val;
  val = 0.0;
  for (i = 0; i < 100; i++) {
    for (j = 0; j < 50; j++) {
      a[i * 50 + j] = val;
    }
    val += 1.0;
  }
}
