 void sub_10f9(double *x) {
  long i;
  for (i = 0; i < 100; i++) {
    long j = i * 10;
    x[j] = i * 0.1 + 0.0;
  }
}
