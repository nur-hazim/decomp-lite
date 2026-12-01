u32 sub_10f9(u32 *a1, u32 a2)
{
 u32 v1 = 0;
 u32 v2 = 0;

 while (v2 < a2)
 {
  if (a1[v2] & 1)
  {
   v1 += a1[v2];
  }
  v2 += 2;
 }
 return v1;
}
