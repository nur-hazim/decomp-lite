int32
max_int32(int32 *a, size_t n)
{
  int32 m;
  size_t i;

  if (n == 0) return 0;
  m = a[0];
  for (i = 1; i < n; i++)
    if (a[i] > m) m = a[i];
  return m;
}
