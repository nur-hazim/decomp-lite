int sub_10f9(long a1, long a2)
{
 long v1;
 long v2;
 if (a1 == 1)
  return 1;
 if (a2 == 0)
  return a1 == 0;
 if (a2 == 1)
  return a1 == 1;
 if (a2 == -1)
  return (a1 == 1 || a1 == -1) & 1;
 if (a1 == 0)
  return 0;
 v1 = a1;
 v2 = a2;
 while (v1 != 1)
 {
  v1 /= v2;
  if (v1 == 1)
   return 1;
  if (v1 % v2 != 0)
   return 0;
 }
 return 1;
}
