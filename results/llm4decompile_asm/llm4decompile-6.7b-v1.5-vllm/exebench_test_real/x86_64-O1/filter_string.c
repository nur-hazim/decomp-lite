int sub_112e(char *a1, char *a2)
{
 char *s1;
 char *s2;
 char *s3;

 s1 = a1;
 s2 = a2;
 s3 = a1;
 while (*s1) {
  while (*s2 && *s1 != *s2)
   s2++;
  if (!*s2)
   break;
  *s3++ = *s1++;
  s2 = a2;
 }
 *s3 = 0;
 return s3 - a1;
}
