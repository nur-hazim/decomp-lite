long sub_10f9(long a1, long a2, long a3)
{
 long v3; // r4
 long v4; // r5
 long v5; // r6

 v3 = 2;
 v4 = a1;
 v5 = a3;
 while (v3 < v4)
 {
  if (v3 * v3 > v4)
   return v5;
  if (v4 % v3 == 0)
   return a2;
  v3++;
 }
 return v5;
}
