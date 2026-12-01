int
min_array(int64 *array, int64 min, int64 n)
{
  int64 i;

  for (i = 0; i < n; i++)
    if (array[i] < min)
      array[i] = min;

  return 0;
}
