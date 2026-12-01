void _get_colors(float hue, float sat, float *r, float *g, float *b) {
  float c[4];
  float m, n, k, l;
  float f;
  int i;
  if (hue == 0) {
    if (r) *r = sat;
    if (g) *g = sat;
    if (b) *b = sat;
    return;
  }
  if (sat < 1) {
    m = sat * (hue + 0.5);
    n = 2 * sat - m;
  } else {
    m = sat + hue - sat * hue;
    n = 2 * sat - m;
  }
  k = 2 * sat - n;
  l = hue - 0.5;
  c[0] = l;
  c[1] = hue + 0.5;
  for (i = 2; i < 4; i++) {
    while (c[i - 1] < 0) c[i - 1] += 0.5;
    while (c[i - 1] > 0.5) c[i - 1] -= 0.5;
    f = c[i - 1] * 1.5;
    if (f < 0.5)
      c[i] = n + f * k;
    else if (f < 1)
      c[i] = n + (1 - f) * (n - m);
    else
      c[i] = m;
  }
  if (r) *r = c[0];
  if (g) *g = c[1];
  if (b) *b = c[2];
}
