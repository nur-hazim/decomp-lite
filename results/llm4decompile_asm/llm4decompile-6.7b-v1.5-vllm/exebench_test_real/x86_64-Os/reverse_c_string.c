char *sub_10f9(char *a1)
{
 char *s;
 char tmp;

 if (a1 == NULL)
  return NULL;

 s = a1;
 while (*s)
  s++;

 s--;
 while (a1 < s)
 {
  tmp = *a1;
  *a1++ = *s;
  *s-- = tmp;
 }

 return a1;
}
