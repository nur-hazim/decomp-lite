
struct Assistant sub_1120(struct Assistant *x, size_t n, struct Assistant y) {
  size_t i;
  struct Assistant z;
  if (n == 0) {
    z.n = 0;
    z.v = NULL;
    return z;
  }
  z.n = n * 2 - 1;
  z.v = malloc(z.n * sizeof(struct Assistant));
  if (z.v == NULL) {
    z.n = 0;
    return z;
  }
  for (i = 0; i < n; i++) {
    z.v[i * 2] = x[i];
    z.v[i * 2 + 1] = y;
  }
  return z;
}
