char *sub_10f9(char *a1, char *a2)
{
 int v3; // eax

 for (v3 = 0; a2[v3]; v3++)
  a1[v3] = a2[v3];
 a1[v3] = 0;
 return a1;
}
