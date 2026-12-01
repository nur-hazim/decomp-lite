struct MyArray
FUN_00101119(long long n)
{
  struct MyArray result;
  result.len = n + 1;
  result.arr = malloc(result.len * sizeof(long long));
  if (result.arr == NULL)
    return result;
  for (long long i = 0; i <= n; i++)
    if (i % 2 == 0)
      result.arr[i] = i / 2 + 1;
    else if (i == 1)
      result.arr[i] = 3;
    else
      result.arr[i] = result.arr[i - 1] + result.arr[i - 2] + (i + 1) / 2;
  return result;
}
