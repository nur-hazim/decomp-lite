void str_del_char(char *str, char c)
{
 int i, j;

 if (str == NULL)
  return;

 for (i = 0; str[i] != '\0'; i++) {
  if (str[i] == c)
   str[i] = -1;
 }

 for (i = 0, j = 0; str[i] != '\0'; i++) {
  if (str[i] != -1) {
   str[j] = str[i];
   j++;
   str[i] = -1;
  }
 }
 str[j] = '\0';
}
