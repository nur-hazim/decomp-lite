int sub_10f9(long a1)
{
 long v1;
 int v2;

 v1 = 3;
 v2 = 0;
 while (v1 < a1)
 {
  if (a1 % v1 == 0)
  {
   v2 = 1;
   break;
  }
  v1 += 2;
  if (a1 % v1 == 0)
  {
   v2 = 1;
   break;
  }
  v1 += 4;
 }
 return v2;
}
