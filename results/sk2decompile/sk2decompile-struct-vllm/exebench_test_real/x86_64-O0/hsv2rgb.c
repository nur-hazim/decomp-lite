void _hsv2rgb(int h, int s, int v, int *r, int *g, int *b) {
  int hue;
  int hue_remainder;
  int shade;
  int shade_low;
  int shade_high;
  int shade_remainder;
  while (h < 0) h += 3600;
  while (h >= 3600) h -= 3600;
  hue = h / 600;
  hue_remainder = h % 600;
  shade = (255 - s) * v / 255;
  shade_low = (153000 - hue_remainder * s) * v / 153000;
  shade_high = (153000 - (600 - hue_remainder) * s) * v / 153000;
  if (s == 0) {
    *r = v;
    *g = *r;
    *b = *r;
  } else {
    switch (hue) {
      case 0:
        *r = v;
        *g = shade_high;
        *b = shade;
        break;
      case 1:
        *r = shade_low;
        *g = v;
        *b = shade;
        break;
      case 2:
        *r = shade;
        *g = v;
        *b = shade_high;
        break;
      case 3:
        *r = shade;
        *g = shade_low;
        *b = v;
        break;
      case 4:
        *r = shade_high;
        *g = shade;
        *b = v;
        break;
      case 5:
        *r = v;
        *g = shade;
        *b = shade_low;
        break;
    }
  }
}
