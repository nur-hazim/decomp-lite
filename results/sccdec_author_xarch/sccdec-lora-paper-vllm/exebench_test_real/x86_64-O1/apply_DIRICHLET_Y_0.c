 void sub_10f9(double *x) {
  for (size_t i = 0; i < 100; i++) {
    x[i] = i * 0.1 + x[i];
  }
}
