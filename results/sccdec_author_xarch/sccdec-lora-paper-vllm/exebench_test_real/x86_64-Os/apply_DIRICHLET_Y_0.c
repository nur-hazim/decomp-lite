 void sub_10f9(double *x) {
  int i;
  for (i = 0; i < 100; i++) {
    x[i * 40] = i * 0.1 + 0.0;
  }
}
