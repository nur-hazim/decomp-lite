void sub_10f9(char *a1, char *a2)
{
 int v3; // eax
 int v4; // eax
 int v5; // eax

 for (v3 = 0; a2[v3]; v3++)
 {
  for (v4 = v5 = 0; a1[v4]; v4++)
  {
   if (a1[v4] != a2[v3])
    a1[v5++] = a1[v4];
  }
  a1[v5] = 0;
 }
}
