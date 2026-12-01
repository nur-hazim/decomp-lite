void replace_char(char *str, int length, char to_replace, char replacement) {
 int i;
 for (i = 0; i < length; i++) {
  if (str[i] == to_replace) {
   str[i] = replacement;
  }
 }
}
