float _bilinear_interpolate(float x, float y, float *p, int dir) {
  double x1, y1, p0, p1, p2, p3, r;
  x1 = x;
  if (x1 < 0.0) {
    x1 = 0.0;
  } else if (x1 > 1.0) {
    x1 = 1.0;
  }
  y1 = y;
  if (y1 < 0.0) {
    if (x1 == 0.0) {
      return p[0];
    }
    y1 = 0.0;
    if (x1 == 1.0) {
      return p[2];
    }
  } else if (y1 > 1.0) {
    if (x1 == 0.0) {
      return p[1];
    }
    y1 = 1.0;
    if (x1 == 1.0) {
      return p[3];
    }
  }
  if (dir < 1) {
    x1 = 1.0 - x1;
    p0 = p[0];
    p1 = p[1];
    p2 = p[2];
    p3 = p[3];
  } else {
    p0 = p[0];
    p1 = p[1];
    p2 = p[3];
    p3 = p[2];
  }
  if (x1 < y1) {
    x1 = 1.0 - x1;
    y1 = 1.0 - y1;
    p1 = p3;
    p3 = p0;
    p0 = p2;
    p2 = p1;
  }
  r = p0 + x1 * (p1 - p0);
  r += y1 * (p3 - r);
  return (float)r;
}
