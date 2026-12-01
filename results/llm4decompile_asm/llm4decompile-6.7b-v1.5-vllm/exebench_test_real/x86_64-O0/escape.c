void sub_10f9(char *a1, char *a2)
{
 int v3; // eax
 int v4; // eax
 int v5; // eax

 v3 = 0;
 v4 = 0;
 while ((v5 = a2[v3]) != 0)
 {
  switch (v5)
  {
  case 10:
   a1[v4++] = '\\';
   a1[v4++] = 'n';
   break;
  case 9:
   a1[v4++] = '\\';
   a1[v4++] = 't';
   break;
  default:
   a1[v4++] = v5;
  }
  v3++;
 }
 a1[v4] = 0;
 return;
}
