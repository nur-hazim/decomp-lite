char* _reverse(char* str) {
  int i = 0;
  int j = 0;
  char temp;
  for (i = 0; str[i] != '\0'; i++)
    ;
  i--;
  for (; j < i; j++, i--) {
    temp = str[i];
    str[i] = str[j];
    str[j] = temp;
  }
  return str;
}
