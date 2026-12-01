float _1pole(float x, float *z) {
  float y;
  y = x * z[0] + z[1] * z[3] - z[2] * z[4];
  z[4] = z[3];
  z[3] = y;
  return y;
}
