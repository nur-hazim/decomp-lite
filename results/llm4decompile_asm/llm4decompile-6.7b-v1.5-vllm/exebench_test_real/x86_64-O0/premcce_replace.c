int sub_116e(char *a1, char *a2)
{
 int i;
 for (i = 0; i < 14; i++) {
  if (a2[i] == '*')
   continue;
  a1[i] = a2[i];
 }
 return 0;
}
