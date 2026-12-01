int FUN_00101160(char *a1, int *a2) {
  int i;
  int j;
  int k;
  int l;
  *a2 = 0;
  i = 0;
  j = 1;
  k = (a1[0] == '-');
  while (a1[i + 1] != '\0') {
    j *= 10;
    i++;
  }
  i = 0;
  while (a1[i + k] != '\0') {
    l = a1[i + k] - '0';
    if (l < 0 || l > 9) return 0;
    if (k) j /= 10;
    *a2 += l * j;
    i++;
  }
  if (k) *a2 *= -1;
  return 1;
}
