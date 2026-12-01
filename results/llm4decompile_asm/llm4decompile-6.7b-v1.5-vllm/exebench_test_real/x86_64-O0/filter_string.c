size_t sub_116e(char *a1, char *a2)
{
 char *s1, *s2, *d;

 d = a1;
 for (s1 = a1; *s1; s1++) {
  for (s2 = a2; *s2 && *s2 == *s1; s2++)
   ;
  if (!*s2)
   *d++ = *s1;
 }
 *d = '\0';
 return d - a1;
}
