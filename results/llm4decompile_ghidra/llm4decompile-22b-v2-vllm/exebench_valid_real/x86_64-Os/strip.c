void remove_duplicates(char *str)
{
 int i, j, k;

 if (str == NULL)
  return;
 for (i = 1; str[i] != '\0'; i++) {
  for (j = 0; j < i; j++) {
   if (str[j] == str[i]) {
    str[i] = 0xff;
    break;
   }
  }
 }
 for (i = 0; str[i] != '\0'; i++) {
  if (str[i] == 0xff) {
   for (k = i; str[k] == 0xff; k++)
    ;
   for (j = i; str[k] != '\0'; k++) {
    if (str[k] != 0xff) {
     str[j] = str[k];
     str[k] = 0xff;
     j++;
    }
   }
   str[j] = '\0';
   break;
  }
 }
}
