float max_diff(float *x) {
  float max = 0.0f;
  int i = 1;
  while (x[i] != 0.0f) {
    float diff = x[0] - x[i];
    if (diff < 0.0f) diff = -diff;
    if (diff > max) max = diff;
    i++;
  }
  return max;
}
