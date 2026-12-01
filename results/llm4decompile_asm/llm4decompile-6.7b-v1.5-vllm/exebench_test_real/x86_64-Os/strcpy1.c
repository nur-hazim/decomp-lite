void sub_10f9(char *a1, char *a2)
{
 int v3; // eax

 v3 = 0;
 while (1) {
  if (a2[v3] == 0)
   break;
  a1[v3] = a2[v3];
  v3++;
 }
 a1[v3] = 0;
 return;
}
