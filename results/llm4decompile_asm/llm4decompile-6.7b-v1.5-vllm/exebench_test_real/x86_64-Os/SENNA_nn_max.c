void sub_10f9(float *r, int *c, float *a, int n)
{
 float max = -1.0f;
 int max_c = -1;
 int i;
 for (i = 0; i < n; i++)
 {
  if (a[i] > max)
  {
   max = a[i];
   max_c = i;
  }
 }
 if (r != NULL)
  *r = max;
 if (c != NULL)
  *c = max_c;
}
