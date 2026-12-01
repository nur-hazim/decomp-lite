ull
assistant_sum(const ull *a, size_t n, size_t m) {
  ull sum = 0;
  for (size_t i = 0; i < m; i++) {
    if (i == n) {
      return sum;
    }
    if (a[i] + sum < a[i]) {
      sum = 0;
    } else {
      sum += a[i];
    }
  }
  return sum;
}
