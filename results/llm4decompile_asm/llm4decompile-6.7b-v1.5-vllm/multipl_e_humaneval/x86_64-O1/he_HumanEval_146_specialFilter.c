u32 sub_10f9(s32 *arg0, u32 arg1)
{
 u32 i;
 u32 tmp;
 u32 tmp_2;
 u32 tmp_3;
 u32 tmp_4;

 for (i = 0; i < arg1; i++)
 {
  tmp = arg0[i];

  if (tmp > 10)
  {
   if (tmp % 2)
   {
    tmp_2 = tmp / 2;
    tmp_3 = tmp_2 / 2;
    tmp_4 = tmp_3 / 2;

    if (tmp_4 < 100)
    {
     return 0;
    }
   }
  }
 }

 return 0;
}
