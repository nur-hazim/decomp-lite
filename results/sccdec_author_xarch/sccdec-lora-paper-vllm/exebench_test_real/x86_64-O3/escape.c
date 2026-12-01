 void
unix2dos(char *dst, const char *src)
{
 int i, j;

 for (i = j = 0; src[i]; i++)
  if (src[i] == '\t') {
   dst[j++] = TAB;
   dst[j++] = TAB;
  } else if (src[i] == '\n') {
   dst[j++] = CR;
   dst[j++] = LF;
  } else
   dst[j++] = src[i];
 dst[j] = '\0';
}
