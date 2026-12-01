int FUN_001010f9(double *p0, double *p1, double *p2, double *p3, double *p4,
                 double *u, double *v, double *w) {
  double y1, z1, x31, z31, x2, x32, x4, y4, z4, a, b, c, d, du, dv, dw;
  y1 = p2[1];
  z1 = p2[2];
  x31 = p4[1] - y1;
  z31 = p4[2] - z1;
  x2 = p2[0];
  x32 = p4[0] - x2;
  x4 = p3[0] - x2;
  y4 = p3[1] - y1;
  z4 = p3[2] - z1;
  a = x31 * p1[1] - z31 * p1[2];
  b = z31 * p1[0] - x31 * p1[2];
  c = x31 * p1[2] - z31 * p1[0];
  d = a * x4 + b * y4 + c * z4;
  if (d > 1e-06) {
    x2 = p0[0] - x2;
    z1 = p0[2] - z1;
    y1 = p0[1] - y1;
    du = a * x2 + b * y1 + c * z1;
    *v = du;
    if (du < 0) {
      return 0;
    }
    if (du > d) {
      return 0;
    }
    c = z4 * y1 - y4 * z1;
    b = y4 * x2 - x4 * y1;
    a = x4 * z1 - z4 * x2;
    dv = p1[0] * c + p1[1] * b + p1[2] * a;
    *w = dv;
    if (dv < 0) {
      return 0;
    }
    dv += *v;
    if (dv > d) {
      return 0;
    }
    if (dv == d) {
      dw = 1.0 / d;
      du = a * x32 + b * x31 + c * z31;
      *u = du * dw;
      *v *= dw;
      *w *= dw;
      return 1;
    }
  } else if (d < 1e-08) {
    x2 = p0[0] - x2;
    y1 = p0[1] - y1;
    z1 = p0[2] - z1;
    du = a * x2 + b * y1 + c * z1;
    *v = du;
    if (du > 0) {
      return 0;
    }
    if (du < d) {
      return 0;
    }
    c = z4 * y1 - y4 * z1;
    b = y4 * x2 - x4 * y1;
    a = x4 * z1 - z4 * x2;
    dv = p1[0] * c + p1[1] * b + p1[2] * a;
    *w = dv;
    if (dv > 0) {
      return 0;
    }
    dv += *v;
    if (dv < d) {
      return 0;
    }
    if (dv == d) {
      dw = 1.0 / d;
      du = a * x32 + b * x31 + c * z31;
      *u = du * dw;
      *v *= dw;
      *w *= dw;
      return 1;
    }
  }
  return 0;
}
