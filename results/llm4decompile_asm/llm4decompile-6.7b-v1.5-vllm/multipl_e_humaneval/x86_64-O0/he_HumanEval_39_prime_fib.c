long sub_10f9(long a0)
{
 long v0;
 long v1;
 long v2;
 long v3;
 long v4;
 long v5;
 long v6;

 v0 = 0;
 v1 = 0;
 v2 = 1;
 while (v0 < a0)
 {
  v3 = v1 + v2;
  v1 = v2;
  v2 = v3;
  v4 = 1;
  if (v2 <= 1)
  {
   v4 = 0;
  }
  else if (v2 == 2 || v2 == 3)
  {
   v4 = 1;
  }
  else if (v2 % 2 == 0)
  {
   v4 = 0;
  }
  else
  {
   v5 = 5;
   while (v5 * v5 <= v2)
   {
    if (v2 % v5 == 0 || v2 % (v5 + 2) == 0)
    {
     v4 = 0;
     break;
    }
    v5 += 6;
   }
  }
  if (v4)
  {
   v0++;
  }
 }
 return v2;
}
