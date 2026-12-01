void remove_char(char *str, int size, char remove)
{
 int i, j;

 if (str == NULL || size == 0)
  return;

 for (i = 0, j = 0; i < size && str[i] != '\0'; i++) {
  if (str[i] != remove) {
   str[j] = str[i];
   j++;
  }
 }
 str[j] = '\0';
}
