void sub_10f9(float *x, int n, int m, float a)
{
 float *y;
 float s0, s1, s2;
 int i, j, k;

 if (m % 2)
  m--;
 m /= 2;
 y = x + m * 64;
 s0 = s1 = s2 = 0.0;
 for (i = -m, j = m; i < m; i++, j++) {
  s0 += x[i * 4] * a;
  s1 += x[i * 4 + 1] * a;
  s2 += x[i * 4 + 2] * a;
 }
 y[0] = (1.0 - a) * y[0] + s0 / m;
 y[1] = (1.0 - a) * y[1] + s1 / m;
 y[2] = (1.0 - a) * y[2] + s2 / m;
}
