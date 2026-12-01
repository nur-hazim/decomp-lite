int FUN_001010f9(double *p, double *n, double *v0, double *v1, double *v2,
                 double *u, double *v, double *w) {
  double e1x, e1y, e1z;
  double e2x, e2y, e2z;
  double nx, ny, nz;
  double px, py, pz;
  double qx, qy, qz;
  double rx, ry, rz;
  e1x = v1[0] - v0[0];
  e1y = v1[1] - v0[1];
  e1z = v1[2] - v0[2];
  e2x = v2[0] - v0[0];
  e2y = v2[1] - v0[1];
  e2z = v2[2] - v0[2];
  nx = n[1] * e2z - n[2] * e2y;
  ny = n[2] * e2x - n[0] * e2z;
  nz = n[0] * e2y - n[1] * e2x;
  rx = e1x * nx + e1y * ny + e1z * nz;
  px = p[0] - v0[0];
  py = p[1] - v0[1];
  pz = p[2] - v0[2];
  qx = e1y * pz - e1z * py;
  qy = e1z * px - e1y * pz;
  qz = py * px - e1z * py;
  if (rx > 1e-10) {
    *v = px * nx + py * ny + pz * nz;
    if (*v < 0) return 0;
    if (*v > rx) return 0;
    *w = px * qx + py * qy + pz * qz;
    if (*w < 0) return 0;
    if (*w + *v > rx) return 0;
  } else if (rx < 1e-8) {
    return 0;
  } else {
    *v = px * nx + py * ny + pz * nz;
    if (*v > 0) return 0;
    if (*v < rx) return 0;
    *w = px * qx + py * qy + pz * qz;
    if (*w > 0) return 0;
    if (*w + *v < rx) return 0;
  }
  rz = 1.0 / rx;
  *u = (e2x * qx + e2y * qy + e2z * qz) * rz;
  *v *= rz;
  *w *= rz;
  return 1;
}
