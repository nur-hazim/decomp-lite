void _hsv2rgb(int h, int s, int v, int *r, int *g, int *b) {
  int rr, gg, bb, sv, fv, fv2;
  while (h < 0) h += 3600;
  while (h >= 3600) h -= 3600;
  rr = v;
  gg = v;
  bb = v;
  if (s != 0) {
    sv = v * (255 - s) / 255;
    fv = v * (153000 - s * (h % 600)) / 153000;
    fv2 = v * (153000 - s * (600 - h % 600)) / 153000;
    switch (h / 600) {
      case 1:
        rr = fv;
        gg = v;
        bb = fv2;
        break;
      case 2:
        rr = sv;
        gg = v;
        bb = fv2;
        break;
      case 3:
        rr = sv;
        gg = fv;
        bb = v;
        break;
      case 4:
        rr = fv2;
        gg = sv;
        bb = v;
        break;
      case 5:
        rr = fv2;
        gg = fv;
        bb = v;
        break;
    }
  }
  *r = rr;
  *g = gg;
  *b = bb;
}
