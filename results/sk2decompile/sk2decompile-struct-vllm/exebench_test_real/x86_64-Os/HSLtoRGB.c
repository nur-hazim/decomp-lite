void _gl_hue_saturation(float hue, float saturation, float value, float *r,
                        float *g, float *b) {
  float v[3];
  float m, n, f;
  int i;
  if (saturation == 0.0f) {
    if (r) *r = value;
    if (g) *g = value;
    if (b) *b = value;
    return;
  }
  if (value < 1.0)
    m = saturation * (1.0 + 0.5) * value;
  else
    m = saturation + value - saturation * value;
  n = 2.0 * value - m;
  v[0] = hue + 0.5;
  v[1] = hue;
  v[2] = hue - 0.5;
  for (i = 0; i < 3; i++) {
    if (v[i] < 0.0) v[i] += 1.0;
    if (v[i] > 1.0) v[i] -= 1.0;
    f = v[i] * 1.8;
    if (f < 1.0)
      v[i] = m + n * f;
    else if (v[i] * 2.0 < 1.0)
      v[i] = n + (1.0 - f) * (1.0 - 1.8 * v[i]);
    else
      v[i] = m;
  }
  if (r) *r = v[0];
  if (g) *g = v[1];
  if (b) *b = v[2];
}
