 char *sub_10f9(char *a1, char *a2, char *a3)
{
 int i;
 char *s;
 s = a1;
 for (i = 0; i < 8 && a2[i] <= ' '; i++, s++)
  *s = a2[i];
 if (a3[0] > ' ')
 {
  *s++ = '.';
  for (i = 0; i < 3 && a3[i] <= ' '; i++, s++)
   *s = a3[i];
 }
 *s++ = '\0';
 return a1;
}
