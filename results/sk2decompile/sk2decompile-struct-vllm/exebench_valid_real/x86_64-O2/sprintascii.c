int _get_perm_str(char *str, unsigned long perm) {
  int i, j;
  char *perm_str = "abcdefghijklmnopqrstuvwxyzABCDEF";
  for (i = j = 0; perm_str[i]; i++) {
    if (perm & (1 << i)) str[j++] = perm_str[i];
  }
  if (j == 0) {
    str[0] = '0';
    str[1] = 0;
    return 2;
  }
  str[j] = 0;
  return j + 1;
}
