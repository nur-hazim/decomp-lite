char *sub_10f9(char *a0)
{
 char *result; // eax@1
 char *s; // esi@1
 char *s1; // edi@1

 result = a0;
 s = a0;
 s1 = a0;
 if (*s != 0)
 {
  if (*s >= 'a' && *s <= 'z')
  {
   *s1 = *s - 32;
  }

  s1 = s + 1;
 }

 return result;
}
