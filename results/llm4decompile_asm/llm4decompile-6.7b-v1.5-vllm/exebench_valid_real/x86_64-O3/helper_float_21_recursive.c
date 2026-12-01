void fft(float *a, int lg)
{
 int i, j, k, l, m, n;
 float xr, xi, wr, wi, yr, yi;

 if (lg == 13) {
  fft(a, 13);
  fft(a + 2048, 13);
  fft(a + 4096, 13);
  fft(a + 6144, 13);
  fft(a + 8192, 13);
  fft(a + 10240, 13);
  fft(a + 12288, 13);
  fft(a + 14336, 13);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   k = i + 4096;
   l = i + 6144;
   m = i + 8192;
   n = i + 10240;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
   xr = a[k];
   xi = a[k + 1];
   yr = a[l];
   yi = a[l + 1];
   a[k] = xr + yr;
   a[k + 1] = xi + yi;
   a[l] = xr - yr;
   a[l + 1] = xi - yi;
   xr = a[m];
   xi = a[m + 1];
   yr = a[n];
   yi = a[n + 1];
   a[m] = xr + yr;
   a[m + 1] = xi + yi;
   a[n] = xr - yr;
   a[n + 1] = xi - yi;
  }
  fft(a, 14);
  fft(a + 2048, 14);
  fft(a + 4096, 14);
  fft(a + 6148, 14);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   k = i + 4096;
   l = i + 6148;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
   xr = a[k];
   xi = a[k + 1];
   yr = a[l];
   yi = a[l + 1];
   a[k] = xr + yr;
   a[k + 1] = xi + yi;
   a[l] = xr - yr;
   a[l + 1] = xi - yi;
  }
  fft(a, 15);
  fft(a + 2048, 15);
  fft(a + 4096, 15);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   k = i + 4096;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
   xr = a[k];
   xi = a[k + 1];
   yr = a[l];
   yi = a[l + 1];
   a[k] = xr + yr;
   a[k + 1] = xi + yi;
   a[l] = xr - yr;
   a[l + 1] = xi - yi;
  }
  fft(a, 16);
  fft(a + 2048, 16);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 17);
  fft(a + 2048, 17);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 18);
  fft(a + 2048, 18);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 19);
  fft(a + 2048, 19);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 20);
  fft(a + 2048, 20);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 21);
  fft(a + 2048, 21);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 22);
  fft(a + 2048, 22);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 23);
  fft(a + 2048, 23);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 24);
  fft(a + 2048, 24);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 25);
  fft(a + 2048, 25);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 26);
  fft(a + 2048, 26);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 27);
  fft(a + 2048, 27);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 28);
  fft(a + 2048, 28);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 29);
  fft(a + 2048, 29);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 30);
  fft(a + 2048, 30);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 31);
  fft(a + 2048, 31);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
  fft(a, 32);
  fft(a + 2048, 32);
  for (i = 0; i < 2048; i += 2) {
   j = i + 2048;
   xr = a[i];
   xi = a[i + 1];
   yr = a[j];
   yi = a[j + 1];
   a[i] = xr + yr;
   a[i + 1] = xi + yi;
   a[j] = xr - yr;
   a[j + 1] = xi - yi;
  }
 }
}
