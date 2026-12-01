int sub_10f9(long a1)
{
 long v1;
 if (a1 <= 1)
  return 0;
 for (v1 = 2; v1 * v1 < a1; v1++)
  if (a1 % v1 == 0)
   return a1 / v1;
 return 1;
}
