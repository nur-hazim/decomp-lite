char* FUN_00101119(char* str) {
  int len = strlen(str);
  int i = 0;
  int j = len - 1;
  char tmp;
  while (i < j) {
    tmp = str[j];
    str[j] = str[i];
    str[i] = tmp;
    i++;
    j--;
  }
  return str;
}
