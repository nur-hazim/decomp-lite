 float max_diff(float *x) {
  float max = 0.0;
  float prev = 0.0;
  float curr;
  int i;
  if (x[1] == 0.0) return 0.0;
  for (i = 1; x[i] != 0.0; i++) {
    curr = x[i];
    if (curr - prev >= max) max = curr - prev;
    if (-(curr - prev) >= max) max = -(curr - prev);
    prev = curr;
  }
  return max;
}
