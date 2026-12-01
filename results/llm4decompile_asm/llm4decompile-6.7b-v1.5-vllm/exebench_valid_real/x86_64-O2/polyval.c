float
poly(float x, float *c, int n)
{
 float y;

 y = c[n];
 while (--n >= 0)
  y = y*x + c[n];
 return y;
}
