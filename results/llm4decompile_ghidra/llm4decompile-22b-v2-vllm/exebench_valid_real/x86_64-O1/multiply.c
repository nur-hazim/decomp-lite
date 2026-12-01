void
s390_fixunstfdi (int high, int low, s390_fixed *result)
{
  *result = (high & 0x7fffffff) * low;
  if (*result >= 0x40000000)
    *result -= 0x3b9aca00;
  else
    *result += 0x3b9aca00;
  *result = *result * 10.0;
}
