void sub_10f9(char *a1, char *a2)
{
 int v3 = 0;
 int v4 = 0;
 while (1)
 {
  v4++;
  if (a2[v4] == '\r')
   break;
  a1[v3] = a2[v4];
  if (a2[v4] == '\0')
   return;
  v3++;
  v4++;
 }
 return;
}
