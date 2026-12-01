void sub_10f9(float *r, int *c, float *a, int n)
{
 int i;
 float max = -1.0e+37F;
 int max_i = -1;
 for (i = 0; i < n; i++)
  if (a[i] > max)
  {
   max = a[i];
   max_i = i;
  }
 if (r != NULL)
  *r = max;
 if (c != NULL)
  *c = max_i;
}
