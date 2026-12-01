int FUN_00101160(char *a1, int *a2) {
  int neg = 0;
  int mult = 1;
  int i = 0;
  *a2 = 0;
  if (a1[1] != '\0') {
    mult = 1;
    i = 1;
    while (a1[i] != '\0') {
      mult *= 10;
      i++;
    }
  }
  if (a1[0] == '-') {
    neg = 1;
  }
  i = neg;
  while (a1[i] != '\0') {
    if (a1[i] < '0' || a1[i] > '9') {
      return 0;
    }
    if (neg) {
      mult /= 10;
    }
    *a2 += (a1[i] - '0') * mult;
    i++;
  }
  if (neg) {
    *a2 *= -1;
  }
  return 1;
}
