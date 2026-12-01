void _hsv2rgb(int h, int s, int v, int *r, int *g, int *b) {
  int i, f, p, q, t, u;
  if (h < 0) {
    while (h < 0) h += 3600;
  } else if (h >= 3600) {
    while (h >= 3600) h -= 3600;
  }
  i = h / 600;
  f = h % 600;
  p = v;
  q = v * (255 - s) / 255;
  t = v * (153000 - f * s) / 153000;
  u = v * (153000 - (600 - f) * s) / 153000;
  if (s == 0) {
    *r = v;
    *g = u;
    *b = q;
  } else {
    switch (i) {
      case 0:
        *r = v;
        *g = u;
        *b = q;
        break;
      case 1:
        *r = t;
        *g = v;
        *b = q;
        break;
      case 2:
        *r = q;
        *g = v;
        *b = u;
        break;
      case 3:
        *r = q;
        *g = t;
        *b = v;
        break;
      case 4:
        *r = u;
        *g = q;
        *b = v;
        break;
      case 5:
        *r = v;
        *g = q;
        *b = t;
        break;
    }
  }
}
