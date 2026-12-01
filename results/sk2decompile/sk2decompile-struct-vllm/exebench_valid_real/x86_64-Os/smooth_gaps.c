void _smooth_normals(float *normals, int n, int w, float alpha) {
  int i, j, w2;
  float nx, ny, nz;
  float *nptr, *nptr2;
  double a;
  if (w % 2 == 0) w--;
  w2 = w / 2;
  nptr = normals + w2 * 3;
  nptr2 = normals;
  for (i = w2; i < n - w2; i++) {
    nx = ny = nz = 0.0f;
    for (j = -w2; j < w2; j++) {
      nx += nptr2[3] * alpha;
      ny += nptr2[4] * alpha;
      nz += nptr2[5] * alpha;
      nptr2 += 3;
    }
    a = 1.0 - alpha;
    nptr[3] = (float)(a * nptr[3] + nx / w);
    nptr[4] = (float)(a * nptr[4] + ny / w);
    nptr[5] = (float)(a * nptr[5] + nz / w);
    nptr += 3;
    nptr2 += 3;
  }
}
