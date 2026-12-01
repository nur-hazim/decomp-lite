char *sub_112c(char *a0, char a1)
{
 char *result; // eax@1
 char *s; // esi@1
 char *t; // edi@1

 result = a0;
 s = a0;
 t = a0;
 while (*s != '\0') {
  if (*s == a1) {
   *t = *s;
   t++;
  }
  s++;
 }
 *t = '\0';
 return result;
}
