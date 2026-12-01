int _atoint(char *str, int *num) {
  int i = 0;
  *num = 0;
  while (1) {
    if (str[i] == '\0') return 1;
    if (str[i] < '0' || str[i] > '9') {
      if (str[i] == '-') {
        *num = -*num;
        return 1;
      }
      return 0;
    }
    *num = *num * 10 + str[i] - '0';
    i++;
  }
}
