 int
sort_human(float *array, long n, float value)
{
  long i;
  for (i = 0; i < n; i++)
    if (array[i] > value)
      array[i] = value;
  return 0;
}
