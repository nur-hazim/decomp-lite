float sub_112e(int *map, float *data, int w, int h, float x, float y, float dx, float dy)
{
 int i, j, ix, iy;
 float sum = 0, sum2 = 0;

 for (j = 50; j < h - 50; j++) {
  for (i = 50; i < w - 50; i++) {
   ix = (int)(x * i + y * j + 0.5);
   iy = (int)(dx * i + dy * j + 0.5);
   if (map[iy * w + ix] == 1 && ix >= 0 && ix < w && iy >= 0 && iy < h && map[iy * w + ix] == 2) {
    sum += (data[iy * w + ix] - data[j * w + i]) * (data[iy * w + ix] - data[j * w + i]);
    sum2++;
   }
  }
 }
 if (sum2 <= 0)
  return 1000000;
 return sum / sum2;
}
