long long
min_of_array (long long *array, size_t len)
{
  long long min = 0;
  size_t i = 0;

  if (len > 0)
    min = array[0];

  for (i = 1; i < len; i++)
    {
      if (array[i] < min)
        min = array[i];
    }

  return min;
}
