char *sub_10f9(char *a0, char a1)
{
 char *result;
 char *s;
 result = a0;
 s = a0;
 while (*s != 0)
  *s++ = a1;
 return result;
}
