 float
Human(float *c, float x)
{
 float y;
 int i;

 y = c[0];
 for (i = 1; i < 9; i++)
  y = y*x + c[i];
 return y*x + c[9];
}
