int _parse_int(char *str, int *val) {
  int i;
  *val = 0;
  for (i = 0; str[i]; i++) {
    if (str[i] < '0' || str[i] > '9') return 1;
    *val *= 10;
    *val += str[i] - '0';
  }
  return 0;
}
