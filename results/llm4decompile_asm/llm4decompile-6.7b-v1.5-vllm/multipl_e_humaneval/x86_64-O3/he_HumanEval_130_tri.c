struct int_array sub_1120(long n)
{
 struct int_array res;
 res.size = n + 1;
 res.data = malloc(res.size * sizeof(long));
 if (res.data == NULL)
  return res;
 for (long i = 0; i <= n; i++) {
  if (i % 2 == 0)
   res.data[i] = 3;
  else if (i == 1)
   res.data[i] = 1;
  else
   res.data[i] = res.data[i - 1] + res.data[i - 2] + (i / 2) + 1;
 }
 return res;
}
