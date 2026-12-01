float max_diff(float *x) {
  int i;
  float max = 0.0f;
  float diff;
  i = 0;
  while (x[i + 1] != 0.0f) {
    diff = x[i] - x[i + 1];
    if (diff < 0) diff = -diff;
    if (diff > max) max = diff;
    i++;
  }
  return max;
}
