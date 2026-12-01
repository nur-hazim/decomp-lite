 float
poly(float *p, float x)
{
 float y;

 y = p[6];
 for (int i = 5; i >= 1; i--)
  y = y * x + p[i];
 return y;
}
