char *sub_10f9(char *a1, char *a2, char *a3)
{
 char *ptr;
 int i;

 ptr = a1;
 for (i = 0; i < 8 && a2[i] <= ' '; i++, ptr++)
  *ptr = a2[i];
 if (a3[0] > ' ') {
  *ptr++ = '.';
  for (i = 0; i < 3 && a3[i] <= ' '; i++, ptr++)
   *ptr = a3[i];
 }
 *ptr++ = '\0';
 return a1;
}
