char *sub_10f9(char *a1, char *a2)
{
 int i;
 for (i = -1; a2[++i];)
  a1[i] = a2[i];
 a1[i] = 0;
 return a1;
}
