char *sub_10f9(char *a1, char *a2, char a3)
{
 int v3; // eax

 v3 = a2 - a1;
 if (v3 <= 0)
  return a1;
 a1[0] = a3;
 a1[1] = 0;
 while (--v3)
  a1++;
 return a1;
}
