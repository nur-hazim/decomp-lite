void str_del_char(char *str, char c)
{
 int i, j;

 if (str == NULL)
  return;

 for (i = 0; str[i] != '\0'; i++)
  if (str[i] == c)
   str[i] = -1;

 for (i = 0; str[i] != '\0'; i++) {
  while (str[i] == -1) {
   for (j = i; str[j] != '\0'; j++)
    str[j] = str[j + 1];
  }
 }
 str[i] = '\0';
}
