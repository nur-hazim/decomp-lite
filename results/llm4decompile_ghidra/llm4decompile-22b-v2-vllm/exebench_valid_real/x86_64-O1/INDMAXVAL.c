int
max_index (float *a, int start, int end)
{
  int i, max_i;

  max_i = start;
  for (i = start + 1; i <= end; i++)
    if (a[i] > a[max_i])
      max_i = i;
  return max_i;
}
