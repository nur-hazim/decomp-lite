int sub_10f9(long a1, long a2)
{
 long v1 = a1;
 long v2 = a2;
 if (v1 < 0)
 {
  v1 = -v1;
  if (v2 < 0)
   v2 = -v2;
 }
 while (v2 != 0)
 {
  long v3 = v2;
  v2 = v1 % v2;
  v1 = v3;
 }
 return v1;
}
