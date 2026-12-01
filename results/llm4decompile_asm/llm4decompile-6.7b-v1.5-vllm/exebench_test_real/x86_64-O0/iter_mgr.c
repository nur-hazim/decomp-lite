int sub_10f9(int a0, byte *a1, long a2, byte *a3)
{
 if (*a3)
 {
  *a3 = 0;
  sub_10f9_var1 = 0;
 }
 switch (sub_10f9_var1)
 {
 case 0:
  sub_10f9_var1 = 1;
  *a1 = 0;
  return 0;
 case 1:
  sub_10f9_var1 = 2;
  if (a0 < 0)
  {
   sub_10f9_var2 = 0;
   *a1 = 1;
   return 0;
  }
  return 1;
 case 2:
  if (a0 < 0)
  {
   sub_10f9_var2 = *a1;
   long tmp = ((*a1 + 1) < (a2) ? (*a1 + 1) : (a2));
   *a1 += tmp;
   return 0;
  }
  sub_10f9_var2 = *a1;
  if (a0 == 0 || sub_10f9_var2 - sub_10f9_var3 == 1)
   return 1;
  sub_10f9_var1 = 3;
  *a1 = (sub_10f9_var2 + sub_10f9_var3) / 2;
  return 0;
 case 3:
  if (a0 < 0)
  {
   sub_10f9_var3 = *a1;
   *a1 = ((*a1 + 1) < (((sub_10f9_var2 + sub_10f9_var3) / 2)) ? (*a1 + 1) : (((sub_10f9_var2 + sub_10f9_var3) / 2)));
   return 0;
  }
  if (a0 == 0 || sub_10f9_var3 - sub_10f9_var2 == 1)
   return 1;
  sub_10f9_var3 = *a1;
  *a1 = ((*a1 + 1) < (((sub_10f9_var2 + sub_10f9_var3) / 2)) ? (*a1 + 1) : (((sub_10f9_var2 + sub_10f9_var3) / 2)));
  return 0;
 }
 return 0;
}
