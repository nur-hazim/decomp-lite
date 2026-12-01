bool sub_10f9(long a0)
{
 long v0;
 int v1;
 long v2;

 if (a0 < 8)
  return 0;
 v0 = a0;
 v1 = 0;
 v2 = 2;
 while (v2 * v2 < v0 && v0 > 1)
 {
  v1++;
  v0 /= v2;
  if (v0 % v2)
   v2++;
 }
 v1++;
 return v1 == 3;
}
