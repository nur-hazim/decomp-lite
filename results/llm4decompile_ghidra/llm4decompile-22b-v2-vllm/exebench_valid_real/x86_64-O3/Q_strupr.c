char *strup(char *str)
{
 char *p;
 char *start;

 start = str;
 for (p = str; *p != '\0'; p++) {
  if (*p >= 'a' && *p <= 'z')
   *p -= 'a' - 'A';
 }
 return start;
}
