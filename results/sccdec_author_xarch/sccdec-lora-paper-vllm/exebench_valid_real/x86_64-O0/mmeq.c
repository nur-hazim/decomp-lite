 int sub_116e(float *x, float *y, size_t n, size_t stride) {
  int i;
  for (i = 0; i < n * stride; i++)
    if (x[i] != y[i])
      return 0;
  return 1;
}
