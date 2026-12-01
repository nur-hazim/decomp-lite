 void sub_10f9(char *s) {
  int i, j, k, l;
  char *t;
  if (s) {
    t = s;
    for (i = 1; s[i]; i++) {
      for (j = 0; j < i; j++) {
        if (t[j] == s[i]) {
          s[i] = -1;
          goto L100;
        }
      }
    }
    k = 0;
    l = 0;
    for (i = 1; s[i]; i++) {
      if (s[i] == -1) {
        k = i;
        goto L200;
      }
    }
    goto L100;
L200:
    while (s[i] == -1) {
      i++;
    }
    l = i;
L300:
    while (s[i]) {
      if (s[l] == -1) {
        l++;
        goto L300;
      }
      s[k++] = s[l++];
      s[l++] = -1;
    }
    s[k] = 0;
  }
L100:
  return;
}
