float polyval(float x, float *p) {
  int i;
  float y = 0.0f;
  for (i = 7; i >= 0; i--) {
    y = y * x + p[i];
  }
  return y;
}
