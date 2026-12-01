char *sub_10f9(char *a1, char *a2)
{
 char *s;

 s = a1;
 if (a2 != NULL) {
  while (*a2)
   *s++ = *a2++;
 }
 *s = '\0';
 return a1;
}
