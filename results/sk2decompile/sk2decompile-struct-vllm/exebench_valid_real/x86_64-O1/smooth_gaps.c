void _smooth_points(float alpha, float *points, int npoints, int nsmooth) {
  int i, j, nh;
  float x, y, z;
  float *p, *q;
  int n;
  n = nsmooth - (nsmooth & 1);
  nh = n / 2;
  for (i = nh; i < npoints - nh; i++) {
    x = 0.0;
    y = 0.0;
    z = 0.0;
    q = points + 3 * i;
    for (j = -nh; j <= nh; j++) {
      p = points + 3 * (i + j);
      x += alpha * p[0];
      y += alpha * p[1];
      z += alpha * p[2];
    }
    q[0] = (1.0 - alpha) * q[0] + x / n;
    q[1] = (1.0 - alpha) * q[1] + y / n;
    q[2] = (1.0 - alpha) * q[2] + z / n;
  }
}
