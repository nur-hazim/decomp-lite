 void
get_mean_and_stddev(double *data, double *mean, double *stddev)
{
  int i;
  *mean = 0.0;
  for (i = 0; i < 100; i++)
    *mean += data[i];
  *mean /= 100;
  *stddev = 0.0;
  for (i = 0; i < 100; i++)
    *stddev += (data[i] - *mean) * (data[i] - *mean);
  *stddev = sqrt(*stddev / 100);
}
