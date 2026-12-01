int sub_10f9(char *a1, char *a2)
{
 int v2; // eax
 int v3; // eax

 v2 = 0;
 if (*a2 == ':')
  a2++;
 while (*a2 != '!')
 {
  if (!*a2)
   break;
  a1[v2++] = *a2++;
 }
 a1[v2] = 0;
 v3 = sub_10f8(a1);
 if (v3 < 0)
  return 0;
 return v3 > 47;
}
