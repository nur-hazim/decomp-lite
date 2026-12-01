void
avg_latency (double *avg, double *latency, int n)
{
  int i;
  double sum = 0.0;

  for (i = 0; i < n; i++)
    {
      sum += latency[i];
    }

  *avg = sum / (double) n;
}
