void str_del_char(char *str, char *del)
{
 int i, j;

 for (i = 0; del[i]; i++) {
  for (j = 0; str[j]; j++) {
   if (str[j] == del[i]) {
    str_del_char_at(str, j);
    j--;
   }
  }
 }
}
