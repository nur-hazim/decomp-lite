int FUN_001010f9(double *p, double *n, double *v0, double *v1, double *v2,
                 double *t, double *u, double *v) {
  double x0, dx, y0, dy, z0, dz, x2, y2, z2, nx, ny, nz;
  x0 = v0[0];
  dx = v1[0] - x0;
  y0 = v0[1];
  dy = v1[1] - y0;
  z0 = v0[2];
  dz = v1[2] - z0;
  x2 = v2[0] - x0;
  y2 = v2[1] - y0;
  z2 = v2[2] - z0;
  nx = n[1] * z2 - n[2] * y2;
  ny = n[2] * x2 - n[0] * z2;
  nz = n[0] * y2 - n[1] * x2;
  double denom = dx * nx + dy * ny + dz * nz;
  double px = p[0] - x0;
  double py = p[1] - y0;
  double pz = p[2] - z0;
  if (denom > 1e-10) {
    *u = px * nx + py * ny + pz * nz;
    if (*u < 0) return 0;
    if (*u > denom) return 0;
    double qx = dy * pz - dz * py;
    double qy = dz * px - dx * pz;
    double qz = dx * py - dy * px;
    *v = n[0] * qx + n[1] * qy + n[2] * qz;
    if (*v < 0) return 0;
    if (*v + *u > denom) return 0;
  } else if (denom < 1e-10) {
    *u = px * nx + py * ny + pz * nz;
    if (*u > 0) return 0;
    if (*u + *u < denom) return 0;
    double qx = dy * pz - dz * py;
    double qy = dz * px - dx * pz;
    double qz = dx * py - dy * px;
    *v = n[0] * qx + n[1] * qy + n[2] * qz;
    if (*v > 0) return 0;
    if (*v + *u < denom) return 0;
  } else {
    return 0;
  }
  double inv_denom = 1.0 / denom;
  *t = x2 * px + y2 * py + z2 * pz;
  *t *= inv_denom;
  *u *= inv_denom;
  *v *= inv_denom;
  return 1;
}
