void remove_char(char *str, int len, char remove)
{
 int i, j;

 if (str == NULL || len == 0)
  return;

 for (i = 0, j = 0; i < len && str[i] != '\0'; i++) {
  if (str[i] != remove)
   str[j++] = str[i];
 }
 str[j] = '\0';
}
