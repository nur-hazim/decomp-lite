float FUN_00101100(float x, float *coeffs) {
  int i;
  float y = 0.0f;
  for (i = 7; i >= 0; i--) {
    y = y * x + coeffs[i];
  }
  return y;
}
