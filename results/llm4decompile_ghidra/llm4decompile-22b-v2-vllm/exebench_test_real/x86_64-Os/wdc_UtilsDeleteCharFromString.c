void remove_char(char *str, int len, char remove)
{
 int i, j;

 if (str == NULL || len == 0)
  return;

 for (i = 0, j = 0; i < len; i++) {
  if (str[i] == '\0')
   break;

  if (str[i] != remove)
   str[j++] = str[i];
 }
 str[j] = '\0';
}
