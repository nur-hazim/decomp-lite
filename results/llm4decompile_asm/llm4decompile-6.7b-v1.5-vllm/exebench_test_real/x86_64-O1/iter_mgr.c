int sub_10f9(int a0, int *a1, int a2, int *a3)
{
 if (*a3)
 {
  *a3 = 0;
  v202E = 1;
  *a1 = 0;
  return 0;
 }

 switch (v202E)
 {
 case 0:
  v202E = 0;
  *a1 = 1;
  return 0;
 case 1:
  v202E = 2;
  if (a0 < 0)
   return 1;
  return 0;
 case 2:
  v202E = 3;
  if (a0 < 0)
   return 1;
  if (a0)
  {
   if ((*a1 - v202F) == 1)
   {
    v202F = *a1;
    *a1 += ((v202F + a0) < (v202F + a0 + 1) ? (v202F + a0) : (v202F + a0 + 1));
    return 0;
   }
   v202F = *a1;
   *a1 = (v202F + a0) / 2;
   return 0;
  }
  v202F = *a1;
  *a1 = (v202F + a0) / 2;
  return 0;
 case 3:
  if (a0 < 0)
   return 1;
  if (a0)
  {
   v202F = *a1;
   if ((*a1 - v202F) == 1)
   {
    *a1 = v202F;
    *a1 += ((v202F + a0) < (v202F + a0 + 1) ? (v202F + a0) : (v202F + a0 + 1));
    return 0;
   }
   v202F = *a1;
   *a1 = (v202F + a0) / 2;
   return 0;
  }
  v202F = *a1;
  *a1 = (v202F + a0) / 2;
  if (*a1 < v202F + 1)
   *a1 = v202F + 1;
  return 0;
 }
 return 1;
}
