float max_diff(float *x) {
  float x1, x2, diff, maxdiff;
  int i;
  if (x[1] == 0) return 0;
  x1 = x[0];
  x2 = x[1];
  maxdiff = 0;
  i = 2;
  while (x[i] != 0) {
    diff = x1 - x2;
    if (diff < 0) diff = -diff;
    if (diff > maxdiff) maxdiff = diff;
    x1 = x2;
    x2 = x[i];
    i++;
  }
  return maxdiff;
}
