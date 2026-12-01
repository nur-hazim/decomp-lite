void
maxf (float *maxval, int *maxloc, float *array, int n)
{
  int i;
  float max;
  int loc;

  max = -1.0e+30;
  loc = -1;
  for (i = 0; i < n; i++)
    {
      if (array[i] > max)
 {
   max = array[i];
   loc = i;
 }
    }
  if (maxval != NULL)
    *maxval = max;
  if (maxloc != NULL)
    *maxloc = loc;
}
