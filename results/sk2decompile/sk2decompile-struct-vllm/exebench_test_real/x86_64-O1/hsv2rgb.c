void _hsv_to_rgb(int h, int s, int v, int *r, int *g, int *b) {
  int h_6;
  int s_inv;
  int v_s;
  int v_s_h;
  int v_s_h_6;
  int v_s_h_6_s;
  if (h >= 0) {
    while (h >= 3600) {
      h -= 3600;
    }
  } else {
    while (h < 0) {
      h += 3600;
    }
  }
  if (s == 0) {
    *r = v;
    *g = v;
    *b = v;
    return;
  }
  h_6 = h / 600;
  h -= h_6 * 600;
  s_inv = 255 - s;
  v_s = v * s_inv / 255;
  v_s_h = v * (153000 - h * s) / 153000;
  v_s_h_6 = v * (153000 - (600 - h) * s) / 153000;
  switch (h_6) {
    case 0:
      *r = v;
      *g = v_s_h_6;
      *b = v_s;
      break;
    case 1:
      *r = v_s_h;
      *g = v;
      *b = v_s;
      break;
    case 2:
      *r = v_s;
      *g = v;
      *b = v_s_h_6;
      break;
    case 3:
      *r = v_s;
      *g = v_s_h;
      *b = v;
      break;
    case 4:
      *r = v_s_h_6;
      *g = v_s;
      *b = v;
      break;
    case 5:
      *r = v;
      *g = v_s;
      *b = v_s_h;
      break;
  }
}
