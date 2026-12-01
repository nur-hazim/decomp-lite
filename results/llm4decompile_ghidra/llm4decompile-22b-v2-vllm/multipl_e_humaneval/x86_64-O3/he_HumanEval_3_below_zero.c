int
FUN_00101100 (long *l, size_t n)
{
  size_t i;
  long sum;

  if (n == 0)
    return 0;

  for (i = 0, sum = l[0]; sum >= 0; sum += l[++i])
    if (i == n)
      return 0;

  return 1;
}
