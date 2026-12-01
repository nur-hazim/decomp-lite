char *sub_10f9(char *a1, char *a2, int a3)
{
 char *s = a2;
 int i;
 for (i = 0; i < a3 - 1 && *s && *s != '\n' && *s != '\r'; i++)
  *a1++ = *s++;
 *a1 = '\0';
 if (*s == '\r')
  s++;
 if (*s == '\n')
  s++;
 return s;
}
