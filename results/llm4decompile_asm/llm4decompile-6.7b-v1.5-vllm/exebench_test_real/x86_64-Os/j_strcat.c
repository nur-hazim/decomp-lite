char *sub_10f9(char *a1, char *a2)
{
 char *s;

 s = a1;
 if (a2 != NULL) {
  while (*a2) {
   *a1++ = *a2++;
  }
 }
 *a1 = '\0';
 return s;
}
