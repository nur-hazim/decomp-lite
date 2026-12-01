static UInt32 func0(const UInt32 *values, UInt32 size, ISzAllocPtr alloc)
{
  UInt32 i, res = 0;
  for (i = 0; i < size; i++)
    res += (UInt32)(values[i] * values[i]);
  return res;
}
