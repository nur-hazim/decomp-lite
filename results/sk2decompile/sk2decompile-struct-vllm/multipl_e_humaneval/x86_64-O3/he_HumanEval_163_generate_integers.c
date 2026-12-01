range_t _range_long(long start, long end) {
  range_t r;
  long n;
  long i;
  long tmp;
  n = 0;
  i = 0;
  if (start > end) {
    tmp = start;
    start = end;
    end = tmp;
  }
  if (start >= 0 && end <= 0) n++;
  if (start >= 1 && end <= 1) n++;
  if (start >= 2 && end <= 2) n++;
  if (start >= 3 && end <= 3) n++;
  if (start >= 4 && end <= 4) n++;
  if (start >= 5 && end <= 5) n++;
  if (start >= 6 && end <= 6) n++;
  if (start >= 7 && end <= 7) n++;
  r.len = n;
  r.data = (long *)malloc(n * sizeof(long));
  if (r.data != NULL) {
    i = 0;
    if (start >= 0 && end <= 0) r.data[i++] = 0;
    if (start >= 1 && end <= 1) r.data[i++] = 1;
    if (start >= 2 && end <= 2) r.data[i++] = 2;
    if (start >= 3 && end <= 3) r.data[i++] = 3;
    if (start >= 4 && end <= 4) r.data[i++] = 4;
    if (start >= 5 && end <= 5) r.data[i++] = 5;
    if (start >= 6 && end <= 6) r.data[i++] = 6;
    if (start >= 7 && end <= 7) r.data[i++] = 7;
  }
  return r;
}
