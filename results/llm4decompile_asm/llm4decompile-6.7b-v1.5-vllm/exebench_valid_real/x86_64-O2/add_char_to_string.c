int
str_insert(char *str, char c, int pos)
{
 int i;

 if (str == NULL)
  return 0;

 for (i = 0; str[i] != '\0'; i++)
  ;

 if (i >= pos - 1) {
  str[i] = c;
  str[i + 1] = '\0';
  return 1;
 }

 return 0;
}
