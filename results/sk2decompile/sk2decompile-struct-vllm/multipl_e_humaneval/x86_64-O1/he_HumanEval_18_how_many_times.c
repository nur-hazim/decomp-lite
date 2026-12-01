unsigned long FUN_00101139(char *src, char *sub) {
  unsigned long ret = 0;
  size_t sublen;
  int i;
  if (src == NULL || sub == NULL) return 0;
  sublen = strlen(sub);
  if (sublen == 0) return 0;
  for (i = 0; src[i] != '\0'; i++) {
    if (!strncmp(src + i, sub, sublen)) ret++;
  }
  return ret;
}
