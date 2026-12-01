int sub_112c(char *a1, char *a2)
{
 char *s1 = a1;
 char *s2 = a2;

 while (*s1 && *s2) {
  if (*s1 != *s2) {
   s1++;
   s2++;
  } else {
   *a1 = *s1;
   a1++;
   s1++;
   s2++;
  }
 }
 *a1 = '\0';
 return a1 - s1;
}
