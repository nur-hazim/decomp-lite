int _str2int(char *str, int *num) {
  int i = 0;
  *num = 0;
  while (1) {
    if (str[i] == '\0') return 0;
    if (str[i] > '9' || str[i] < '0') return 1;
    *num *= 10;
    *num += str[i] - '0';
    i++;
  }
}
