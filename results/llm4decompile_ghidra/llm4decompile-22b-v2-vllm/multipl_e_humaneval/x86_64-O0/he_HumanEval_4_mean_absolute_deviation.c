double
avg_abs_diff(double *x, size_t n)
{
 double avg;
 double sum;
 size_t i;

 if (n == 0)
  return 0;

 avg = 0;
 for (i = 0; i < n; i++)
  avg += x[i];
 avg /= n;

 sum = 0;
 for (i = 0; i < n; i++)
  sum += fabs(x[i] - avg);

 return sum / n;
}
