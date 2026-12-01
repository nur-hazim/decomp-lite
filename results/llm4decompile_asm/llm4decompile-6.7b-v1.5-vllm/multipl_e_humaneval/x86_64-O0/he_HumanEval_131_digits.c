int sub_10f9(long a0)
{
 long v1 = 1;
 char v2 = 0;
 long v3 = a0;
 if (v3 == 0)
  return 0;
 while (1)
 {
  long v4 = v3 % 10;
  if (v4 & 1)
  {
   v1 *= v4;
   v2 = 1;
  }
  v3 /= 10;
  if (v3 <= 0)
   break;
 }
 if (v2)
  return v1;
 return 0;
}
