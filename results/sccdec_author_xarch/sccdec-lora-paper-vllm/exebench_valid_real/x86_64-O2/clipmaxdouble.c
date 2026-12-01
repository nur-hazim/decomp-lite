 int
sort_human(double *array, long n, double value)
{
  long i;
  for (i = 0; i < n; i++)
    if (array[i] > value)
      array[i] = value;
  return 0;
}
