float calc_cc(float x, float x0, float y, float y0, float lambda, int *mask,
              float *img, int nx, int ny) {
  int i, j, iy, ix, ixj, iyj;
  float diff, sum, sumsq;
  sum = 0.0;
  sumsq = 0.0;
  for (i = 50; i < nx - 50; i++) {
    iy = (int)(i * y + y0 + 0.5);
    ix = (int)(i * x + x0 + 0.5);
    ixj = ix + i;
    iyj = iy + 50;
    for (j = 50; j < ny - 50; j++) {
      if (mask[iyj * nx + ixj] == 1 && ixj >= 0 && ixj < nx &&
          iyj + j >= 0 && iyj + j < ny && mask[(iyj + j) * nx + ixj] == 2) {
        sum += 1.0;
        diff = lambda * img[iyj * nx + ixj] - img[iyj * nx + ixj];
        sumsq += diff * diff;
      }
      iyj++;
    }
  }
  if (sum <= 0.0) {
    return 1.0;
  } else {
    return sumsq / sum;
  }
}
