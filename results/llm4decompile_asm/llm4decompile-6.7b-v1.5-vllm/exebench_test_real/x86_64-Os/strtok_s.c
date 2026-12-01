char *sub_10f9(char *a1, char a2)
{
 if (a1 != NULL) {
  s_10f9 = a1;
 }
 if (s_10f9 == NULL) {
  return NULL;
 }
 while (*s_10f9 != 0) {
  if (*s_10f9 == a2) {
   *s_10f9 = 0;
   s_10f9++;
   return s_10f9 - 1;
  }
  s_10f9++;
 }
 return NULL;
}
