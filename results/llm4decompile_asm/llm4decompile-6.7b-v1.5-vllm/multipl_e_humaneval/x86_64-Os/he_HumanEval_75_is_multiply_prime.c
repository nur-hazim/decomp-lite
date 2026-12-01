bool sub_10f9(long a0)
{
 int v1 = 0;
 long v2 = 2;
 while (a0 >= 8)
 {
  if (a0 % v2)
  {
   v2++;
  }
  else
  {
   a0 /= v2;
   v1++;
  }
 }
 if (a0 > 1)
  v1++;
 return v1 == 3;
}
