double
calc_variance(double *a, size_t len)
{
 double variance = 0;
 double avg = 0;
 size_t i;

 for (i = 0; i < len; i++)
  avg += a[i];
 avg /= (double)len;

 for (i = 0; i < len; i++)
  variance += fabs(a[i] - avg);
 variance /= (double)len;

 return variance;
}
