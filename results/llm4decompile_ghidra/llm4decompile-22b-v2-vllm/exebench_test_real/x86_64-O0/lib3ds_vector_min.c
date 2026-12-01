void
FUN_001010f9(float *p, float *q)
{
 int i;
 for (i = 0; i < 3; i++)
  if (p[i] > q[i])
   p[i] = q[i];
}
