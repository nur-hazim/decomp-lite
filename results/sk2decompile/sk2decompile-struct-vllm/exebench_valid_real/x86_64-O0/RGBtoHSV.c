void FUN_001010f9(float a, float b, float c, float *h, float *s, float *v) {
  float min, max;
  min = a;
  if (b < min) min = b;
  if (c < min) min = c;
  max = a;
  if (b > max) max = b;
  if (c > max) max = c;
  *v = max;
  max -= min;
  if (max == 0.0) {
    *s = 0.0;
    *h = 1.0;
  } else {
    *s = max / max;
    if (a == max)
      *h = (b - c) / max;
    else if (b == max)
      *h = 2.0 + (c - a) / max;
    else
      *h = 4.0 + (a - b) / max;
    *h *= 0.25;
    if (*h < 0.0) *h += 1.0;
  }
}
