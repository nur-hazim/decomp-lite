int _s2priv(char *buf, unsigned long priv) {
  int i, j;
  const char *privs = "abcdefghijklmnopqrstuvwxyzABCDEF";
  j = 0;
  for (i = 0; privs[i]; i++) {
    if (priv & (1 << i)) {
      buf[j] = privs[i];
      j++;
    }
  }
  if (j == 0) {
    j = 1;
    buf[0] = '0';
  }
  buf[j] = 0;
  return j + 1;
}
