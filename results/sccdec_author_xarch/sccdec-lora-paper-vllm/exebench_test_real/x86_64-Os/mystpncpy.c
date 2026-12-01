 void sub_112c(char *a1, char *a2, int a3)
{
 int v3;
 char v4;
 int v5;

 v3 = 0;
 v4 = 0;
 v5 = 0;
 while (v3 < a3)
 {
  v4 = a2[v3];
  if (v4 == 0)
   break;
  a1[v3] = v4;
  v3++;
 }
 a1[v3] = 0;
 return;
}
