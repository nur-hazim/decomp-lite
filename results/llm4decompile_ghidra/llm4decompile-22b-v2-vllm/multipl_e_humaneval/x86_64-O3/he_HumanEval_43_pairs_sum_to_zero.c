bool
FUN_00101100 (long long * arr, size_t n)
{
  size_t i, j;

  for (i = 0; i < n; i++)
    for (j = i + 1; j < n; j++)
      if (arr[i] + arr[j] == 0)
        return true;

  return false;
}
