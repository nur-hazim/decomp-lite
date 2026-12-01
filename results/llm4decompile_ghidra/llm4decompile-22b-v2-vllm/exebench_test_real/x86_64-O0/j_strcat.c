char *
strcpy(char *to, const char *from)
{
 char *save = to;

 if (from) {
  while (*from)
   *to++ = *from++;
  *to = '\0';
 }
 return (save);
}
