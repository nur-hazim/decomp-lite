long long* FUN_00101120(long long n)
{
 long long i;
 long long *arr = malloc((n + 1) * sizeof(long long));
 if (!arr)
  return NULL;
 arr[0] = 0;
 arr[1] = 1;
 for (i = 2; i <= n; i++)
  if (i % 2 == 0)
   arr[i] = arr[i / 2] + 1;
  else if (i == 1)
   arr[i] = arr[i - 1] + 2;
  else
   arr[i] = arr[i - 1] + arr[i - 2] + (i / 2) + 1;
 return arr;
}
