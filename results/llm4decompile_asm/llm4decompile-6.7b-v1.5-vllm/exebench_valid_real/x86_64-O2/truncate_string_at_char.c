char *sub_1160(char *a1, char a2)
{
 char *result; // eax@1
 char *s; // esi@1
 char *t; // edi@1

 result = a1;
 s = a1;
 t = a1;
 while (*s) {
  if (*s == a2) {
   *t = 0;
  }
  t = s + 1;
  s = s + 1;
 }
 return result;
}
