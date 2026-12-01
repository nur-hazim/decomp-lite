void _gl_hue_saturation(float hue, float saturation, float value, float *r,
                        float *g, float *b) {
  float rgb[3];
  float chroma;
  float m;
  int i;
  if (saturation == 0.0) {
    if (r) *r = value;
    if (g) *g = value;
    if (b) *b = value;
    return;
  }
  if (value < 1.0) {
    chroma = value * (1.0 + saturation);
  } else {
    chroma = value + saturation - value * saturation;
  }
  m = 2.0 * value - chroma;
  rgb[0] = hue + 0.5;
  rgb[1] = hue;
  rgb[2] = hue - 0.5;
  for (i = 0; i < 3; i++) {
    if (rgb[i] < 0.0) rgb[i] += 1.0;
    if (rgb[i] > 1.0) rgb[i] -= 1.0;
    if (rgb[i] * 2.0 < 1.0) {
      rgb[i] = m + rgb[i] * (chroma - m) * 2.0;
    } else if (rgb[i] * 2.0 + 1.0 < 1.0) {
      rgb[i] = chroma;
    } else if (rgb[i] * 2.0 - 1.0 < 1.0) {
      rgb[i] = m + (chroma - m) * 2.0 * (1.0 - rgb[i]);
    } else {
      rgb[i] = m;
    }
  }
  if (r) *r = rgb[0];
  if (g) *g = rgb[1];
  if (b) *b = rgb[2];
}
