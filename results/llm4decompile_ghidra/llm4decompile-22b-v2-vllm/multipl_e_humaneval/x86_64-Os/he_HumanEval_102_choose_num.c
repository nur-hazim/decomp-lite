long
__attribute__((noinline))
range_check (long low, long high)
{
  if (low > high)
    return -1;
  if (high % 2)
    {
      if (low < high)
 return high - 1;
      return -1;
    }
  return high;
}
