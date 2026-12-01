int _str2int(char *str, int *val) {
  int i, j, k;
  int neg;
  *val = 0;
  k = 1;
  neg = 0;
  if (str[1] != '\0') {
    k = 1;
    for (i = 1; str[i] != '\0'; i++) k *= 10;
  }
  if (str[0] == '-') neg = 1;
  for (i = neg; str[i] != '\0'; i++) {
    j = str[i] - '0';
    if (j < 0 || j > 9) return 0;
    if (neg > 0) k /= 10;
    *val += j * k;
  }
  if (neg) *val = -*val;
  return 1;
}
