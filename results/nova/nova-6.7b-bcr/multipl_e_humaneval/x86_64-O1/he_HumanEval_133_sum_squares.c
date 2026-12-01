static UInt32 func0(const Double *values, UInt32 size, ISzAllocPtr alloc)
{
  UInt32 sum = 0;
  UInt32 i;
  for (i = 0; i < size; i++)
  {
    UInt32 v = (UInt32)values[i];
    sum += v * v;
  }
  return sum;
}
