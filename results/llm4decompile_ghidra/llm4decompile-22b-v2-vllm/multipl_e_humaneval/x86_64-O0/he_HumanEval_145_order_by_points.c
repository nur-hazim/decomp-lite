struct Result
FUN_001012be(long *ary, size_t n)
{
  struct Result res = { .ary = NULL, .n = 0 };
  if (n == 0) {
    return res;
  }

  struct Pair *buf = malloc(sizeof(struct Pair) * n);
  if (buf == NULL) {
    return res;
  }

  for (size_t i = 0; i < n; i++) {
    buf[i].val = ary[i];
    buf[i].idx = i;
    if (buf[i].val >= 0) {
      buf[i].abs = FUN_00101159(buf[i].val);
      buf[i].sign = 1;
    } else {
      buf[i].abs = FUN_00101159(buf[i].val);
      buf[i].sign = -1;
    }
  }

  qsort(buf, n, sizeof(struct Pair), FUN_00101227);

  long *sorted_ary = malloc(sizeof(long) * n);
  if (sorted_ary == NULL) {
    free(buf);
    return res;
  }

  for (size_t i = 0; i < n; i++) {
    sorted_ary[i] = buf[i].val;
  }

  res.ary = sorted_ary;
  res.n = n;
  free(buf);
  return res;
}
