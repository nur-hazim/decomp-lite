void sub_10f9(float *r, int *c, float *a, int n)
{
 float max = -1.0e+37F;
 int i, imax = -1;

 for (i = 0; i < n; i++) {
  if (a[i] > max) {
   max = a[i];
   imax = i;
  }
 }
 if (r != NULL)
  *r = max;
 if (c != NULL)
  *c = imax;
}
