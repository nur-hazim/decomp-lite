void sub_10f9(float *x, int n, int m, float a)
{
 int i, j, k;
 float *y;
 float s0, s1, s2;

 if (m & 1)
  m--;
 m /= 2;
 for (i = m; i < n - m; i++) {
  y = x + i * 64;
  s0 = s1 = s2 = 0.0;
  for (j = -m; j <= m; j++) {
   k = i + j;
   s0 += x[k * 64] * a;
   s1 += x[k * 64 + 1] * a;
   s2 += x[k * 64 + 2] * a;
  }
  y[0] = (1.0 - a) * y[0] + s0 / m;
  y[1] = (1.0 - a) * y[1] + s1 / m;
  y[2] = (1.0 - a) * y[2] + s2 / m;
 }
}
