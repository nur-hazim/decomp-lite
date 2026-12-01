
struct Assistant sub_1120(struct Assistant *a, size_t n, struct Assistant x) {
  size_t i;
  struct Assistant *b;
  if (n == 0) {
    struct Assistant r = {0};
    return r;
  }
  b = malloc(2 * n * sizeof(struct Assistant));
  if (b == NULL) {
    struct Assistant r = {0};
    return r;
  }
  for (i = 0; i < n; i++) {
    b[2 * i] = a[i];
    if (i < n - 1) {
      b[2 * i + 1] = x;
    }
  }
  struct Assistant r = {b, 2 * n};
  return r;
}
