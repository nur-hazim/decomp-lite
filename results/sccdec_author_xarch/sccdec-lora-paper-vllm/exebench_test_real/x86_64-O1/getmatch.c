 void sub_1119(struct sub_1119_t *retval, char *s) {
  int i;
  int j;
  i = 0;
  j = 0;
  while (s[i] != 0) {
    retval->f0 = getc(stdin);
    if (retval->f0 == s[i]) {
      j = j + 1;
    }
    retval->f1 = retval->f1 + 1;
    i = i + 1;
  }
  while (s[i] == 0) {
    retval->f1 = retval->f1 + 1;
    i = i + 1;
  }
  retval->f2 = retval->f1 - j;
}
