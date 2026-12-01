int
divides (long long x, long long y)
{
  if (x == 1)
    return 1;
  if (y == 0)
    return x == 0;
  if (y == 1)
    return 0;
  if (y == -1)
    return x == -1;
  if (x == 0)
    return 0;
  if (x % y != 0)
    return 0;
  return divides (x / y, y);
}
