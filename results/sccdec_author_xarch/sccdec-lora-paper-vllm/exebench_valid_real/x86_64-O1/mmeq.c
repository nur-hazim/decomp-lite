 int sub_112e(float *x, float *y, size_t nx, size_t ny) {
  size_t i;
  for (i = 0; i < nx * ny; i++) {
    if (x[i] != y[i]) {
      return 0;
    }
  }
  return 1;
}
