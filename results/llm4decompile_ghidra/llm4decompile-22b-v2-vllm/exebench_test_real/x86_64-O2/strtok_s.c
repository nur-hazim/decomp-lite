char *strsep(char **stringp, char delim)
{
 char *s;
 char *start = *stringp;
 static char *p;

 p = (start != NULL) ? start : p;
 if (p == NULL)
  return NULL;

 s = p;
 while (*p != '\0') {
  p++;
  if (*p == delim) {
   *p++ = '\0';
   *stringp = p;
   return s;
  }
 }

 *stringp = NULL;
 return s;
}
