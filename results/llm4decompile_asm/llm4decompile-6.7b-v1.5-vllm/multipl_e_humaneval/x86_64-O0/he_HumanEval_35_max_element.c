u32 sub_10f9(u32 *arg0, u32 arg1)
{
 u32 v1;
 u32 v2;

 if (arg1 == 0)
  return 0;
 v1 = arg0[0];
 for (v2 = 1; v2 < arg1; v2++) {
  if (arg0[v2] < v1)
   v1 = arg0[v2];
 }
 return v1;
}
