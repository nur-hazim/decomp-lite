int16 sub_10f9(int16 *a, int16 b)
{
 int16 i;

 if (b < 0 || b > 1)
  return -1;

 for (i = b - 1; i > 0; i--)
  if (a[i] < a[i - 1])
   return i;

 return -1;
}
