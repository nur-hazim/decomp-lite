float get_variance(float xslope, float xintercept, float yslope,
                   float yintercept, float scale, int *mask, float *image,
                   int nx, int ny) {
  int i, j, x, y, xp, yp;
  float diff, sum, n;
  float variance = 1.0;
  if (nx < 101) return variance;
  sum = 0.0;
  n = 0.0;
  for (i = 50; i < nx - 50; i++) {
    x = (int)(xslope * i + xintercept + 0.5);
    y = (int)(yslope * i + yintercept + 0.5);
    for (j = 50; j < ny - 50; j++) {
      xp = x + i;
      yp = y + j;
      if (mask[xp + yp * nx] == 1 && xp >= 0 && xp < nx && yp >= 0 &&
          yp < ny && mask[xp + 50 + yp * nx] == 2) {
        diff = scale * image[xp + 50 + yp * nx] - image[xp + yp * nx];
        sum += diff * diff;
        n += 1.0;
      }
    }
  }
  if (n > 0.0) variance = sum / n;
  return variance;
}
