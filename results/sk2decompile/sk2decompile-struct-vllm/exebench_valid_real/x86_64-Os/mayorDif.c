float _dsp_max_diff(float *p) {
  float max = 0.0f;
  float diff;
  while (p[1] != 0.0f) {
    diff = p[0] - p[1];
    if (diff < 0) diff = -diff;
    if (diff > max) max = diff;
    p++;
  }
  return max;
}
