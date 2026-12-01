static UInt32 func0(const UInt32 *values, UInt32 index)
{
  UInt32 sum = 0;
  UInt32 i;
  for (i = 0; i < index; i++)
  {
    UInt32 t = (UInt32)values[i];
    sum += t * t;
  }
  return sum;
}
