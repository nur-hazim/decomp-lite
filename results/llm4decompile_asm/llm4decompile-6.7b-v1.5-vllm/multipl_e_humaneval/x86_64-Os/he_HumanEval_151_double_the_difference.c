size_t sub_10f9(double *x, size_t n) {
  size_t i;
  size_t sum = 0;
  for (i = 0; i < n; i++) {
    if (x[i] >= 0 && x[i] == (size_t)x[i] && (size_t)x[i] % 2 != 0) {
      sum += (size_t)x[i] * (size_t)x[i];
    }
  }
  return sum;
}
