int _compare_float_arrays(float *a, float *b, unsigned long width,
                          unsigned long height) {
  int i;
  for (i = 0; i < width * height; i++) {
    if (a[i] != b[i]) {
      return 0;
    }
  }
  return 1;
}
