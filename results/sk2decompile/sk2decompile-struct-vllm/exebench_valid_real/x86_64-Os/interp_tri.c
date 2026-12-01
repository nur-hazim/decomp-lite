float _bicubic_interpolate(float x, float y, float *p, int dir) {
  double x0 = x;
  double y0 = y;
  if (x0 < 0.0) {
    x0 = 0.0;
  } else if (x0 > 1.0) {
    x0 = 1.0;
  }
  if (y0 < 0.0) {
    if (x0 == 0.0) {
      y0 = 0.0;
    } else if (x0 == 1.0) {
      y0 = 1.0;
    } else {
      y0 = 0.0;
    }
  } else if (y0 > 1.0) {
    if (x0 == 0.0) {
      y0 = 1.0;
    } else if (x0 == 1.0) {
      y0 = 0.0;
    } else {
      y0 = 1.0;
    }
  }
  double p0 = p[0];
  double p1 = p[1];
  double p2 = p[2];
  double p3 = p[3];
  if (dir < 1) {
    double tmp = x0;
    x0 = 1.0 - x0;
    p1 = p0;
    p3 = p2;
    p0 = p3;
    p2 = p1;
    p1 = tmp;
  }
  if (y0 < x0) {
    double tmp = y0;
    y0 = 1.0 - y0;
    x0 = 1.0 - x0;
    p2 = p0;
    p0 = p3;
    p3 = p2;
    p2 = tmp;
  }
  double a = p0 + x0 * (p1 - p0);
  double b = p0 + x0 * (p2 - p0);
  double c = a + (y0 / x0) * (b - a);
  return (float)c;
}
