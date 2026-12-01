void sub_116e(float *x) {
  int i;
  for (i = 0; i < 16; i++) {
    x[i] = 0.0f;
  }
  for (i = 0; i < 16; i += 5) {
    x[i] = 1.0f;
  }
}
