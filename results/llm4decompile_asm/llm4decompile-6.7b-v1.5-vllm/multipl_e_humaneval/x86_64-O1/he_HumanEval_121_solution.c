u32 sub_10f9(u32 *arg0, u32 arg1)
{
 u32 i, j;

 for (i = 0, j = 0; i < arg1; i += 2)
  if (arg0[i] & 1)
   j += arg0[i];
 return j;
}
