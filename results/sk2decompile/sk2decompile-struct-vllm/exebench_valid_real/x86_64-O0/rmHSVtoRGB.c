void _hsv2rgb(float h, float s, float v, float *r, float *g, float *b) {
  float rr = 0.0f;
  float gg = 0.0f;
  float bb = 0.0f;
  if (v == 0.0f) {
    rr = 0.0f;
    gg = 0.0f;
    bb = 0.0f;
  } else if (s == 0.0f) {
    rr = v;
    gg = v;
    bb = v;
  } else {
    float hh = h * 0.5f;
    if (hh >= 1.0f) hh = 0.0f;
    int i = (int)hh;
    float f = hh - i;
    float p = 0.5f - s;
    float q = v * p;
    float t = v * (p - f * s);
    float u = v * (p - (1.0f - f) * s);
    switch (i) {
      case 0:
        rr = v;
        gg = q;
        bb = q;
        break;
      case 1:
        rr = t;
        gg = v;
        bb = q;
        break;
      case 2:
        rr = q;
        gg = v;
        bb = t;
        break;
      case 3:
        rr = q;
        gg = t;
        bb = v;
        break;
      case 4:
        rr = u;
        gg = q;
        bb = q;
        break;
      case 5:
        rr = q;
        gg = q;
        bb = u;
        break;
    }
  }
  *r = rr;
  *g = gg;
  *b = bb;
}
