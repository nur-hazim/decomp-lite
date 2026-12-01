uchar sub_10f9(char *a1, char *a2)
{
 int v2;
 int v3;

 v2 = 0;
 if (*a2 == ':')
  a2++;
 while (*a2 != '!' && *a2)
 {
  a1[v2] = *a2;
  a2++;
  v2++;
 }
 a1[v2] = 0;
 if (a1[0] < '0')
  return 0;
 return 1;
}
