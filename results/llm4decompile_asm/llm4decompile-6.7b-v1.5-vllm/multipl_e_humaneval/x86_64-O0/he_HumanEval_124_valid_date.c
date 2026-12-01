int sub_1119(char *a1)
{
 int v2; // eax
 size_t v3; // eax
 int v4; // eax
 int v5; // eax

 if (a1 == (char *)0)
  return 0;
 v3 = strlen(a1);
 if (v3 != 10)
  return 0;
 for (v2 = 0; v2 < 10; ++v2)
 {
  if (v2 == 2 || v2 == 5)
  {
   if (a1[v2] != '-')
    return 0;
  }
  else
  {
   if (a1[v2] < '0' || a1[v2] > '9')
    return 0;
  }
 }
 v4 = (a1[0] - '0') * 10 + (a1[1] - '0');
 v5 = (a1[3] - '0') * 10 + (a1[4] - '0');
 if (v4 < 1 || v4 > 12)
  return 0;
 if (v4 == 1 || v4 == 3 || v4 == 5 || v4 == 7 || v4 == 8 || v4 == 10 || v4 == 12)
 {
  if (v5 < 1 || v5 > 31)
   return 0;
 }
 else if (v4 == 4 || v4 == 6 || v4 == 9 || v4 == 11)
 {
  if (v5 < 1 || v5 > 30)
   return 0;
 }
 else if (v4 == 2)
 {
  if (v5 < 1 || v5 > 29)
   return 0;
 }
 return 1;
}
