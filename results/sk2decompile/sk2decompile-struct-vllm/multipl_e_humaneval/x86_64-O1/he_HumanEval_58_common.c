set_long_t _set_long_intersection(long *a, unsigned long na, long *b,
                                  unsigned long nb) {
  set_long_t r;
  unsigned long i, j, k, l;
  long *x, *y, *z;
  if (na == 0 || nb == 0) {
    r.n = 0;
    r.s = NULL;
    return r;
  }
  x = (long *)malloc(na * sizeof(long));
  y = (long *)malloc(nb * sizeof(long));
  if (x == NULL || y == NULL) {
    free(x);
    free(y);
    r.n = 0;
    r.s = NULL;
    return r;
  }
  _set_long_copy(x, a, na * sizeof(long));
  _set_long_copy(y, b, nb * sizeof(long));
  for (i = 2; i < na; i++) {
    k = i;
    l = i >> 1;
    while (l >= 1) {
      if (x[l - 1] <= x[k - 1]) {
        break;
      }
      k = l;
      l = k >> 1;
    }
    k = x[k - 1];
    l = k;
    j = i - 1;
    while (j >= l) {
      if (x[j] <= k) {
        break;
      }
      x[j] = x[j - l];
      j -= l;
    }
    x[j] = k;
  }
  for (i = 2; i < nb; i++) {
    k = i;
    l = i >> 1;
    while (l >= 1) {
      if (y[l - 1] <= y[k - 1]) {
        break;
      }
      k = l;
      l = k >> 1;
    }
    k = y[k - 1];
    l = k;
    j = i - 1;
    while (j >= l) {
      if (y[j] <= k) {
        break;
      }
      y[j] = y[j - l];
      j -= l;
    }
    y[j] = k;
  }
  z = (long *)malloc(_set_long_min(na, nb) * sizeof(long));
  if (z == NULL) {
    free(x);
    free(y);
    r.n = 0;
    r.s = NULL;
    return r;
  }
  i = 0;
  j = 0;
  k = 0;
  while (i < na && j < nb) {
    if (x[i] < y[j]) {
      i++;
    } else if (x[i] > y[j]) {
      j++;
    } else {
      if (k == 0 || x[i] != z[k - 1]) {
        z[k] = x[i];
        k++;
      }
      i++;
      j++;
    }
  }
  if (k == 0) {
    r.n = 0;
    r.s = NULL;
  } else {
    r.n = k;
    r.s = (long *)malloc(k * sizeof(long));
    if (r.s != NULL) {
      _set_long_copy(r.s, z, k * sizeof(long));
    }
  }
  free(x);
  free(y);
  free(z);
  return r;
}
