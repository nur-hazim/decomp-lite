char *
gettoken(char *s, char sep)
{
 static char *cp;
 char *tmp;

 if (s != NULL)
  cp = s;
 if (cp == NULL)
  return (NULL);
 tmp = cp;
 while (*cp != '\0') {
  if (*cp == sep) {
   *cp = '\0';
   cp++;
   return (tmp);
  }
  cp++;
 }
 cp = NULL;
 return (tmp);
}
