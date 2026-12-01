int _str2int(char *str, int *val) {
  int digit;
  int i;
  int mult = 1;
  int neg;
  *val = 0;
  neg = (str[0] == '-');
  for (i = 1; str[i] != '\0'; i++) {
    mult *= 10;
  }
  for (i = neg; str[i] != '\0'; i++) {
    digit = str[i] - '0';
    if (digit < 0 || digit > 9) {
      return 0;
    }
    if (i > 0) {
      mult /= 10;
    }
    *val += digit * mult;
  }
  if (neg) {
    *val = -*val;
  }
  return 1;
}
