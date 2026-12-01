int _set_password(char *password, char *passwd) {
  int i;
  for (i = 0; i < 14; i++) {
    if (passwd[i] != '*') {
      password[i] = passwd[i];
    }
  }
  return 0;
}
