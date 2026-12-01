char *
capitalize(char *str)
{
 char *p;

 for (p = str; *p != '\0'; p++) {
  if (*p >= 'a' && *p <= 'z')
   *p -= 'a' - 'A';
 }
 return (str);
}
