int sub_10f9(long a1)
{
 long v1;
 int v2;
 int v3;

 v1 = 2;
 v2 = 0;
 while (v1 < a1)
 {
  if (v1 * v1 > a1)
  {
   v2 = 1;
   break;
  }
  if (a1 % v1 == 0)
  {
   v2 = 1;
   break;
  }
  v1++;
 }
 v3 = v2;
 return v3;
}
