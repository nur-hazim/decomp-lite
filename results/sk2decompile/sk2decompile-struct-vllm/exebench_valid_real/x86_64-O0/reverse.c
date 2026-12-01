void _strrev(char *str) {
  int len, i;
  char tmp;
  for (len = 0; str[len] != '\0'; len++)
    ;
  for (i = 0; len--, i < len; i++) {
    tmp = str[i];
    str[i] = str[len];
    str[len] = tmp;
  }
}
