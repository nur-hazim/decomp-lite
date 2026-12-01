 char *sub_10f9(char *a1, char *a2)
{
 int v2;
 for (v2 = 0; a2[v2]; v2++)
  a1[v2] = a2[v2];
 a1[v2] = 0;
 return a1;
}
