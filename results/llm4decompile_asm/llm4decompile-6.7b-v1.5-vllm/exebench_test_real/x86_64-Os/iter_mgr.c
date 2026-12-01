int sub_10f9(int a0, int *a1, int a2, int *a3)
{
 static int i;
 static int j;
 static int k;

 if (*a3)
 {
  *a3 = 0;
  return 0;
 }

 switch (i)
 {
 case 0:
  i = 1;
  *a1 = 0;
  break;
 case 1:
  i = 2;
  if (a0 < 0)
  {
   *a1 = 1;
   j = 0;
   return 0;
  }
  break;
 case 2:
  if (a0 < 0)
  {
   j = *a1;
   k = j + 1;
   if (k > a2)
    k = a2;
   *a1 = j + k;
   i = 3;
  }
  else
  {
   if (j == *a1)
   {
    *a1 = 0;
    j = 0;
    return 0;
   }
   if (j - k - 1)
   {
    i = 3;
    *a1 = (j + k) / 2;
   }
   else
   {
    if (a0 < 0)
    {
     j = *a1;
     k = j + 1;
     if (k > a2)
      k = a2;
     *a1 = j + k;
     i = 3;
    }
    else
    {
     if (j == *a1)
     {
      *a1 = 0;
      j = 0;
      return 0;
     }
     k = j;
     j = *a1;
     if (j - k - 1)
     {
      *a1 = (j + k) / 2;
     }
     else
     {
      *a1 = 0;
      j = 0;
      return 0;
     }
    }
   }
  }
  break;
 case 3:
  if (a0 < 0)
  {
   j = *a1;
   k = j + 1;
   if (k > a2)
    k = a2;
   *a1 = j + k;
   i = 3;
  }
  else
  {
   if (j == *a1)
   {
    *a1 = 0;
    j = 0;
    return 0;
   }
   k = j;
   j = *a1;
   if (j - k - 1)
   {
    *a1 = (j + k) / 2;
   }
   else
   {
    *a1 = 0;
    j = 0;
    return 0;
   }
  }
  break;
 }
 return 1;
}
