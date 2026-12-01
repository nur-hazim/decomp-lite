double sub_1159(int64 * p, size_t n) {
  size_t i;
  int64 *q;
  double ret;

  if (n == 0) {
    ret = 0;
  } else {
    q = malloc(n * sizeof(int64));
    if (q == NULL) {
      ret = 0;
    } else {
      __memcpy_chk(q, p, n * sizeof(int64), n * sizeof(int64));
      for (i = 1; i < n; i++) {
        int64 t = q[i];
        int64 j = i;
        while (j > 0 && q[j - 1] > t) {
          q[j] = q[j - 1];
          j--;
        }
        q[j] = t;
      }
      if (n % 2 == 0) {
        ret = (q[n / 2 - 1] + q[n / 2]) / 2.0;
      } else {
        ret = q[n / 2];
      }
      free(q);
    }
  }
  return ret;
}
