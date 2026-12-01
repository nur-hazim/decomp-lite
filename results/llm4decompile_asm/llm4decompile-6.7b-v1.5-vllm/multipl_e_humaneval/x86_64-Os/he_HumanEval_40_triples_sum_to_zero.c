int sub_1159(int32 *a, size_t n) {
  int32 *b;
  size_t i, j, k;
  int32 t;

  if (n < 3) {
    return 0;
  }

  b = malloc(n * sizeof(int32));
  if (b == NULL) {
    return 1;
  }

  b = __memcpy_chk(b, a, n * sizeof(int32), n * sizeof(int32));

  for (i = 0; i < n - 2; i++) {
    for (j = i + 1; j < n - 1; j++) {
      for (k = n - 1; k > j; k--) {
        t = b[i] + b[j] + b[k];
        if (t == 0) {
          goto found;
        } else if (t < 0) {
          break;
        }
      }
    }
  }

  return 0;

found:
  free(b);
  return 1;
}
