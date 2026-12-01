unsigned *_lw6ker_map_get_min_max(unsigned *dst, unsigned long *src,
                                  unsigned long n) {
  unsigned tmp[14];
  unsigned i;
  unsigned first;
  unsigned max;
  unsigned max_is_max;
  unsigned min;
  unsigned val;
  unsigned tmp_max;
  if (n < 2) {
    for (i = 0; i < 14; i++) {
      tmp[i] = 0;
    }
    return dst;
  }
  first = 0;
  max = 0;
  max_is_max = 0;
  min = 0;
  for (i = 0; i < n; i++) {
    val = src[i];
    if (first) {
      if (val < max) {
        max_is_max = 1;
      } else if (val > max) {
        max_is_max = 0;
      }
      if (max_is_max) {
        min = max;
        max = val;
      }
    }
    first = 1;
  }
  for (i = 0; i < 14; i++) {
    tmp[i] = 0;
  }
  tmp[0] = max_is_max ? 2 : 0;
  tmp[1] = max_is_max ? min : 0;
  for (i = 0; i < 14; i++) {
    dst[i] = tmp[i];
  }
  return dst;
}
