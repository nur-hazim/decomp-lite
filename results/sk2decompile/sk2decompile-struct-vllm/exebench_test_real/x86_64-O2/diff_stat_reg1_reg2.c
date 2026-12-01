float compute_mse(float *img, int *mask, float *img_f, int nx, int ny, float dx,
                  float dy, float sx, float sy, float g) {
  int i, j, j1, i1, ij, j11;
  float n, mse;
  float diff;
  n = 0.0;
  mse = 0.0;
  for (i = 50; i < nx - 50; i++) {
    j1 = (int)(dy + sx * i + 0.5);
    for (j = 50; j < ny - 50; j++) {
      i1 = (int)(dx + sy * i + 0.5);
      ij = i * nx + i1;
      j11 = j + j1;
      if (mask[ij] == 1 && i1 >= 0 && i1 < nx && j11 >= 0 && j11 < ny &&
          mask[j11] == 2) {
        n += 1.0;
        diff = img_f[j11] * g - img_f[ij];
        mse += diff * diff;
      }
    }
  }
  if (n <= 0) return 1.0;
  return mse / n;
}
