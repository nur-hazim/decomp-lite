set_long_t _set_long_intersection(long *a, unsigned long na, long *b,
                                  unsigned long nb) {
  set_long_t r;
  unsigned long i, j, h, nr;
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
  memcpy(x, a, na * sizeof(long));
  memcpy(y, b, nb * sizeof(long));
  for (h = na / 2; h > 0; h /= 2) {
    for (i = h; i < na; i++) {
      long tmp = x[i];
      j = i;
      while (j >= h && x[j - h] > tmp) {
        x[j] = x[j - h];
        j -= h;
      }
      x[j] = tmp;
    }
  }
  for (h = nb / 2; h > 0; h /= 2) {
    for (i = h; i < nb; i++) {
      long tmp = y[i];
      j = i;
      while (j >= h && y[j - h] > tmp) {
        y[j] = y[j - h];
        j -= h;
      }
      y[j] = tmp;
    }
  }
  nr = 0;
  r.n = (na < nb) ? na : nb;
  z = (long *)malloc(r.n * sizeof(long));
  if (z == NULL) {
    free(x);
    free(y);
    r.n = 0;
    r.s = NULL;
    return r;
  }
  i = 0;
  j = 0;
  while (i < na && j < nb) {
    if (x[i] < y[j]) {
      i++;
    } else if (x[i] > y[j]) {
      j++;
    } else {
      if (nr == 0 || x[i] != z[nr - 1]) {
        z[nr] = x[i];
        nr++;
      }
      i++;
      j++;
    }
  }
  if (nr > 0) {
    r.s = (long *)malloc(nr * sizeof(long));
    if (r.s == NULL) {
      free(x);
      free(y);
      free(z);
      r.n = 0;
      r.s = NULL;
      return r;
    }
    memcpy(r.s, z, nr * sizeof(long));
  } else {
    r.s = NULL;
  }
  free(x);
  free(y);
  free(z);
  return r;
}
