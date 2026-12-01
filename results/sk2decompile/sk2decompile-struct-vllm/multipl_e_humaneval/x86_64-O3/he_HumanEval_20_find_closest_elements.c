unsigned char *_find_min_diff(double *data, unsigned long n) {
  unsigned long i, j, k;
  double min, diff;
  unsigned char *min_diff;
  unsigned char a, b;
  if (n == 0 || n == 1) {
    min_diff = (unsigned char *)malloc(16);
    for (i = 0; i < 16; i++) min_diff[i] = 0;
    return min_diff;
  }
  min_diff = (unsigned char *)malloc(16);
  for (i = 0; i < 16; i++) min_diff[i] = 0;
  min = -1;
  for (i = 0; i < n; i++) {
    a = (unsigned char)data[i];
    b = (unsigned char)data[i + 1];
    diff = fabs(a - b);
    if (diff < min) {
      min = diff;
      min_diff[0] = a;
      min_diff[1] = b;
      for (j = i + 2; j < n; j++) {
        a = (unsigned char)data[j];
        b = (unsigned char)data[j + 1];
        diff = fabs(a - b);
        if (diff < min) {
          min = diff;
          min_diff[0] = a;
          min_diff[1] = b;
        }
      }
    }
  }
  return min_diff;
}
