float
max_diff(float *a, int n)
{
 float max = 0.0;
 float last = 0.0;
 int i;

 if (a[1] == 0.0)
  return 0.0;

 for (i = 0; a[i] != 0.0; i++) {
  float diff = a[i] - last;
  if (diff >= max)
   max = diff;
  if (-diff >= max)
   max = -diff;
  last = a[i];
 }
 return max;
}
