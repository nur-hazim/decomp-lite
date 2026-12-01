float sub_112c(int *mask, float *data, int nx, int ny, int nz, float x0, float y0, float z0, float dx, float dy, float dz)
{
 int i, j, k, ix, iy, iz, i0, i1, i2, i3, i4, i5, i6, i7;
 float x, y, z, r, sum, sum2;

 sum = 0.0;
 sum2 = 0.0;

 i0 = (int)(x0 + 0.5);
 i1 = (int)(y0 + 0.5);
 i2 = (int)(z0 + 0.5);

 for (k = i2 - 50; k < i2 + 50; k++) {
  z = (float)k;
  iz = k * nx * ny;
  for (j = i1 - 50; j < i1 + 50; j++) {
   y = (float)j;
   iy = j * nx;
   for (i = i0 - 50; i < i0 + 50; i++) {
    x = (float)i;
    ix = i;
    i3 = ix + iy + iz;
    i4 = ix + iy + iz + nx;
    i5 = ix + iy + iz + 2 * nx;
    i6 = ix + iy + iz + 3 * nx;
    i7 = ix + iy + iz + 4 * nx;
    if (mask[i3] == 1 && mask[i4] == 1 && mask[i5] == 1 && mask[i6] == 1 && mask[i7] == 1) {
     r = (data[i3] * dx - data[i7]) * (data[i3] * dx - data[i7]);
     sum2 += r;
     sum += 1.0;
    }
   }
  }
 }
 if (sum <= 0.0)
  return 0.0;
 return sum2 / sum;
}
