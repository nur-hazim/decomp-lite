long long
min_of_array (long long *array, long long size)
{
  long long min = 0;
  long long i = 0;

  if (size == 0)
    return 0;

  min = array[0];

  for (i = 1; i < size; i++)
    {
      if (array[i] < min)
        min = array[i];
    }

  return min;
}
