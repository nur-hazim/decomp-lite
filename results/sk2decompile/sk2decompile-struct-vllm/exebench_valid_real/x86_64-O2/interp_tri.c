float bilinear_interpolation(float x, float y, float *p, int dir) {
  double xd, yd, p00, p01, p10, p11;
  double p0, p1;
  xd = x;
  yd = y;
  if (xd < 0.0) {
    if (yd < 0.0) {
      return p[0];
    } else if (yd > 1.0) {
      return p[2];
    } else {
      xd = 0.0;
    }
  } else if (xd > 1.0) {
    if (yd < 0.0) {
      return p[1];
    } else if (yd > 1.0) {
      return p[3];
    } else {
      xd = 1.0;
    }
  }
  p00 = p[0];
  p01 = p[1];
  p10 = p[2];
  p11 = p[3];
  if (dir < 1) {
    xd = 1.0 - xd;
    p0 = p01;
    p1 = p00;
  } else {
    p0 = p00;
    p1 = p01;
  }
  if (yd <= 0.0) {
    yd = 1.0 - yd;
    xd = 1.0 - xd;
    p0 = p11;
    p1 = p10;
  }
  double result = p0 + xd * (p1 - p0);
  result += (yd / xd) * (p11 - result);
  return (float)result;
}
