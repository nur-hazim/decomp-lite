 void sub_10f9(char *a1, char *a2, int a3)
{
 int v3;
 int v4;

 v3 = 0;
 v4 = a3;
 while (v3 < v4)
 {
  if (a2[v3] == '\0')
   break;
  a1[v3] = a2[v3];
  v3++;
 }
 a1[v3] = '\0';
 return;
}
