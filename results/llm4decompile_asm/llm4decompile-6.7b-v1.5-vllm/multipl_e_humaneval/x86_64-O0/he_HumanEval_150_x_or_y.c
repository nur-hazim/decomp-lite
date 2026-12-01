long sub_10f9(long a0, long a1, long a2)
{
 long v3; // r4

 if (a0 <= 1)
  return a2;

 v3 = 2;
 while (v3 * v3 < a0)
 {
  if (a0 % v3 == 0)
   return a2;
  v3++;
 }
 return a1;
}
