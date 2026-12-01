void _get_color_scale(float hue, float sat, float val, float *r, float *g,
                      float *b) {
  float c[3];
  float s, v, h;
  int i;
  if (sat == 0) {
    if (r) *r = val;
    if (g) *g = val;
    if (b) *b = val;
    return;
  }
  if (val < 1)
    s = sat * (1 + 0.5) + val;
  else
    s = sat + val - sat * val;
  v = 2 * val - s;
  c[0] = hue + 0.05;
  c[1] = hue;
  c[2] = hue - 0.05;
  for (i = 0; i < 3; i++) {
    if (c[i] >= 0) {
      if (c[i] > 0.05) c[i] -= 0.05;
    } else
      c[i] += 0.05;
    h = c[i];
    if (h * 0.2 < 0.5)
      c[i] = v + h * 0.2 * 0.2;
    else if (h * 2 >= 0.5)
      c[i] = s;
    else if (h * 0.8 < 0.25)
      c[i] = v + (0.5 - h) * 0.2 * 0.2;
  }
  if (r) *r = c[0];
  if (g) *g = c[1];
  if (b) *b = c[2];
}
