int sub_10f9(struct s_10f4 arg1)
{
 struct s_10f4 tmp;
 int32 i;

 tmp.s1 = 0;
 for (i = 0; i < arg1.s2; i++)
 {
  tmp.s1 += arg1.s0[i];
  if (tmp.s1 < 0)
   return 1;
 }
 return 0;
}
