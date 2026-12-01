float sub_10f9(long i, float *x, long nx, float *y, long ny)
{
  static long ix, iy;
  static float sum;

  sum = 0.0;
  sum = 0.0;
  if(i <= 0) return sum;
  if(nx == 1 && ny == 1) goto L100;
  ix = 1;
  iy = 1;
  if(nx < 0) ix = (1 - i) * nx + 1;
  if(ny < 0) iy = (1 - i) * ny + 1;
  for(k = 1; k <= i; k++) {
    sum += x[ix - 1] * y[iy - 1];
    ix += nx;
    iy += ny;
  }
  return sum;

L100:
  ix = i % 5;
  if(ix != 0) {
    for(k = 0; k < ix; k++) sum += x[k] * y[k];
    if(i < 5) return sum;
  }
  for(k = ix; k <= i; k += 5) {
    sum += x[k] * y[k] + x[k + 1] * y[k + 1] + x[k + 2] * y[k + 2] + x[k + 3] * y[k + 3] + x[k + 4] * y[k + 4];
  }
  return sum;
}
