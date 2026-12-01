char *FUN_00101159(char *s) {
  int i, j, len, flag;
  char *ret;
  if (s == NULL) return NULL;
  len = strlen(s);
  for (i = 0; i < len; i++) {
    flag = 1;
    for (j = i; j < len - 1; j++) {
      if (s[j] != s[len - 1 - j + i]) {
        flag = 0;
        break;
      }
    }
    if (flag) break;
  }
  ret = (char *)malloc(len + i + 1);
  if (ret == NULL) return NULL;
  strcpy(ret, s);
  for (j = 0; j < i; j++) ret[len + i - 1 - j] = s[i - 1 - j];
  ret[len + i] = '\0';
  return ret;
}
