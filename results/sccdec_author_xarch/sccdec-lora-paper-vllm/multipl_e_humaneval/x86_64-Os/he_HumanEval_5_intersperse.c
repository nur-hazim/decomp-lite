
struct Assistant *sub_1119(struct Assistant *a, size_t n, struct Assistant *b) {
  size_t i;
  struct Assistant *r;
  if (n == 0) {
    r = NULL;
  } else {
    r = malloc(2 * n * sizeof(struct Assistant));
    if (r == NULL) {
      return NULL;
    }
    for (i = 0; i < n; i++) {
      r[i].x = a[i].x;
      r[i].y = b;
    }
  }
  return r;
}
